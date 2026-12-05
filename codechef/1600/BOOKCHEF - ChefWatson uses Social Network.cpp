import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.StringTokenizer;

public class Main {

    static class Post {
        int friendId;
        int popularity;
        String content;
        boolean isSpecial;

        Post(int friendId, int popularity, String content, boolean isSpecial) {
            this.friendId = friendId;
            this.popularity = popularity;
            this.content = content;
            this.isSpecial = isSpecial;
        }
    }

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String firstLine = br.readLine();
        if (firstLine == null) {
            return;
        }

        StringTokenizer st = new StringTokenizer(firstLine);
        int n = Integer.parseInt(st.nextToken());
        int m = Integer.parseInt(st.nextToken());

        Set<Integer> specialFriends = new HashSet<>();
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < n; i++) {
            specialFriends.add(Integer.parseInt(st.nextToken()));
        }

        List<Post> posts = new ArrayList<>(m);
        for (int i = 0; i < m; i++) {
            st = new StringTokenizer(br.readLine());
            int f = Integer.parseInt(st.nextToken());
            int p = Integer.parseInt(st.nextToken());
            String s = st.nextToken();
            posts.add(new Post(f, p, s, specialFriends.contains(f)));
        }

        // Special friends come first; within each tier, higher popularity comes first
        Comparator<Post> feedComparator = Comparator
                .comparing((Post post) -> post.isSpecial).reversed()
                .thenComparing((Post post) -> post.popularity, Comparator.reverseOrder());

        posts.sort(feedComparator);

        StringBuilder out = new StringBuilder();
        for (Post post : posts) {
            out.append(post.content).append('\n');
        }
        System.out.print(out.toString());
    }
}