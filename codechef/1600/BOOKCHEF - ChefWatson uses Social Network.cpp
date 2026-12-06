import java.util.*;

class Post {
    int f, p;
    String s;
    Post(int f, int p, String s) {
        this.f = f;
        this.p = p;
        this.s = s;
    }
}

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int N = sc.nextInt();
        int M = sc.nextInt();

        Set<Integer> special = new HashSet<>();
        for (int i = 0; i < N; i++) special.add(sc.nextInt());

        List<Post> posts = new ArrayList<>();
        for (int i = 0; i < M; i++) {
            posts.add(new Post(sc.nextInt(), sc.nextInt(), sc.next()));
        }

        posts.sort((a, b) -> {
            boolean sa = special.contains(a.f);
            boolean sb = special.contains(b.f);
            if (sa != sb) return sa ? -1 : 1; // special first
            return Integer.compare(b.p, a.p);  // bigger popularity first
        });

        for (Post post : posts) System.out.println(post.s);
    }
}