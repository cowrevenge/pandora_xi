/* platform/host64.c - the M1 host harness (docs/GOAL.md): load our x64 pandora_xi DLL and boot it.
 *
 * WHAT THIS IS. Not the product: the product is build/pandora_xi_x64.dll, the real 64-bit
 * FFXiMain rewrite. This is the ugly-but-legal skeleton exe that proves the DLL boots outside the
 * judge harness: it maps the DLL, wires the two image facts (rt_guest_base / rt_reloc_delta,
 * runtime/xi_image.c), and drives the init chain. The judge can only ever say "behaves like the
 * original"; ONLY this exe can say "a person can log in and walk" - which is the campaign's
 * scoreboard (M1-M4).
 *
 * WHAT IT REUSES, and why nothing here is invented twice (docs/XI_ON_ANYTHING.md):
 *   - the guest window + page commit: vendor runtime/portable/gwin.c (compile it here, read only);
 *   - import shims (KERNEL32/USER32/... incl. the 294 table): runtime/portable/thunk.c + k32*.c +
 *     user32.c + ws2.c - step 4 is "already written" by them, ours is the same source;
 *   - the PE mapping itself: runtime/portable/pe.c.
 * For M1 the host runs on Windows and the DLL: real win32 satisfies most imports by direct
 * forwarding; only what retail got from PlayOnline/d3d8 is shimmed, and ONLY as far as the boot
 * call graph (notes/BOOTGRAPH.csv, 2,719 units) actually reaches. No SDL yet - that is the Linux
 * gate (RULES: nothing runs on or writes to C:; dev server only).
 *
 * PRODUCT HOOKS (runtime/pnxm_product.c). The DLL's pn xm_* contract stops loudly unless an owner
 * installs it. The host installs the three _impl variables via the DLL's exports (pnx_exports.def):
 * guest calls dispatch through the EXPORTED BOOT LIST as a registry - a native callee we ship and
 * proved is called directly; anything else is a loud stop with its address, never a returned
 * made-up value (same law as runtime/pnx_gcall.c). rt_fatal/cpuid/rdtsc stay product-side aborts
 * until the machine tier (M2) owns them.
 *
 * LINK. host64.exe links: this file + the vendored portable objects + the DLL's import library.
 * It is compiled by platform/build_host.py (same compiler config as tools/build.py so the -Werror
 * families stay honest). PNX_HOST_ONCE=1 exits after a clean boot (self-test, no window loop).
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "windows.h"
#include "psapi.h"        /* GetModuleInformation (K32 macro on Win10+, no extra lib) */

/* set by the vendored portable runtime (gwin.c owns the reservation) */
extern unsigned char *rt_guest_base;      /* the 4 GB window */
extern uint32_t       rt_reloc_delta;     /* preferred vs actual load address of the image */
extern int gwin_init(void);               /* vendor runtime/portable/gwin.c, read only */
extern int gwin_commit(uint32_t addr, size_t size);

/* the DLL's exported boot seam + hook variables (platform/pnx_boot.h, runtime/pnxm_product.c) */
typedef uint32_t (*pnx_gcall_at_fn)(uint32_t esp, uint32_t target, uint32_t mask,
                                    uint32_t eax, uint32_t ecx, uint32_t edx,
                                    unsigned n, const uint32_t *args);
typedef uint32_t (*pnx_gcall_fn)(uint32_t target, uint32_t mask,
                                 uint32_t eax, uint32_t ecx, uint32_t edx,
                                 unsigned n, const uint32_t *args);
typedef int  (*dll_boot_fn)(const void *image_bytes, uint32_t image_size, uintptr_t preferred_base);
typedef void (*dll_frame_fn)(void);
typedef int  (*boot_unit_fn)(void);

struct host_boot_item { uint32_t entry; boot_unit_fn fn; };   /* layout of pnx_boot.h's item */

typedef uint32_t (*gm_call_fn)(uint32_t, unsigned, const uint32_t *);
typedef uint32_t (*gm_call_at_fn)(uint32_t, unsigned, const uint32_t *, uint32_t, uint32_t);
typedef uint32_t (*gm_bridge_fn)(void *, uint32_t, uint32_t, unsigned, const uint32_t *,
                                 uint32_t, uint32_t, uint32_t, unsigned);

static struct host_boot_item *g_bootlist;
static unsigned g_bootlist_n;

static boot_unit_fn registry_lookup(uint32_t entry);   /* defined below with the dispatch helpers */

static uint32_t host_gcall_core(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx,
                                uint32_t edx, unsigned n, const uint32_t *args);

static uint32_t host_gcall_at(uint32_t esp, uint32_t target, uint32_t mask,
                              uint32_t eax, uint32_t ecx, uint32_t edx,
                              unsigned n, const uint32_t *args)
{
    (void)esp;
    return host_gcall_core(target, mask, eax, ecx, edx, n, args);
}

/* the no-esp twin (runtime/pnx_gcall.c pnx_gcall_impl), same law. M1 policy for target=0
 * (audited 2026-12-24, unit CYyObject_IsKindOf): the lifted code walks class tables that live in
 * FFXiMain's .data - unseeded until the M3 DAT, so the slot reads 0 and the unit calls NULL.
 * Retail with real data does not make this call. We answer 0 (the not-kind-of branch) but SAY so
 * on every hit with a running count, and the BOOT OK line reports the total: a booked stub that
 * announces itself, never a silent invention. Any other unknown target still dies loudly. */
static unsigned g_null_calls;

static uint32_t host_gcall_core(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx,
                                uint32_t edx, unsigned n, const uint32_t *args)
{
    boot_unit_fn u = registry_lookup(target);
    (void)args;
    if (g_null_calls < 100u || (target && target != 0)) {   /* trace every door the boot rings */
        static unsigned g_door_trace;
        if (g_door_trace++ < 100u) {
            fprintf(stderr, "host64: gcall door target=0x%08x mask=0x%x eax=0x%08x ecx=0x%08x "
                            "edx=0x%08x n=%u -> %s\n", target, mask, eax, ecx, edx, n,
                    u ? "registry" : (target == 0 ? "BOOKED-0" : "UNOWNED"));
        }
    }
    if (u) { u(); return 0; }
    if (target == 0) {
        g_null_calls++;
        if (g_null_calls <= 200u) {
            fprintf(stderr, "host64: BOOKED gcall target=0 (mask=0x%x eax=0x%08x ecx=0x%08x "
                            "edx=0x%08x n=%u) - unseeded table, answered 0 (#%u)\n",
                    mask, eax, ecx, edx, n, g_null_calls);
        }
        return 0;
    }
    fprintf(stderr, "host64: guest door reached too early: target=0x%08x mask=0x%x "
                    "eax=0x%08x ecx=0x%08x edx=0x%08x n=%u\n", target, mask, eax, ecx, edx, n);
    exit(3);
    return 0u;
}

/* registry dispatch over the exported boot list: a proved native callee runs; anything else stops
 * loudly with its address. Linear scan is fine at M1 sizes (boot list ~ hundreds). */
static boot_unit_fn registry_lookup(uint32_t entry)
{
    unsigned i;
    for (i = 0; i < g_bootlist_n; i++)
        if (g_bootlist[i].entry == entry)
            return g_bootlist[i].fn;
    return NULL;
}

/* used by platform/host_mach.c rt_call_indirect: 1 = the proved native ran, 0 = unowned. */
int host_registry_call(uint32_t entry)
{
    boot_unit_fn u = registry_lookup(entry);
    if (!u) { return 0; }
    u();
    return 1;
}

/* ---- boot watchdog (audited 2026-12-24: unit 109 spins a data cycle in dirty scratch and owns
 * the core silently) ---- every unit publishes its entry to the DLL's exported pnx_boot_current;
 * if it stops moving while the boot is running, the hang is NAMED and the process exits. A named
 * refusal is the campaign item; an anonymous spin is a lost evening. */
static volatile uint32_t *g_boot_current;
static volatile LONG g_boot_running;        /* 1 while pnx_boot is executing */
static DWORD WINAPI boot_watchdog(LPVOID arg)
{
    uint32_t last = 0xFFFFFFFFu;
    DWORD stuck_ms = 0;
    (void)arg;
    for (;;) {
        Sleep(2000);
        if (!g_boot_running || !g_boot_current) { last = 0xFFFFFFFFu; stuck_ms = 0; continue; }
        uint32_t now = *g_boot_current;
        if (now == 0u) { last = 0; stuck_ms = 0; continue; }        /* boot finished */
        if (now == last) {
            stuck_ms += 2000;
            if (stuck_ms >= 15000u) {
                fprintf(stderr, "host64: UNIT HANG at 0x%08x (>=15s, no progress) - the named "
                                "refusal is the next campaign item\n", now);
                fflush(stderr);
                exit(8);
            }
        } else { last = now; stuck_ms = 0; }
    }
}

static uint32_t host_guest_call(uint32_t fn, unsigned nargs, const uint32_t *args)
{
    boot_unit_fn u;
    (void)nargs; (void)args;   /* units read their own frame (pnx_esp shadow); M2 passes explicit args */
    u = registry_lookup(fn);
    if (!u) { fprintf(stderr, "host64: pn xm_guest_call to unowned 0x%08x (n=%u) - stop loudly\n",
                       fn, nargs); exit(4); }
    return (uint32_t)u();
}

static uint32_t host_guest_call_at(uint32_t fn, unsigned nargs, const uint32_t *args,
                                   uint32_t retaddr, uint32_t eax_in)
{
    boot_unit_fn u;
    (void)args;
    u = registry_lookup(fn);
    if (!u) { fprintf(stderr, "host64: pn xm_guest_call_at to unowned 0x%08x (n=%u ret=0x%08x "
                              "eax=0x%08x) - stop loudly\n", fn, nargs, retaddr, eax_in); exit(4); }
    return (uint32_t)u();
}

static uint32_t host_cow_bridge_indirect(void *m, uint32_t target, uint32_t retaddr,
                                         unsigned npush, const uint32_t *args,
                                         uint32_t ecx_in, uint32_t edx_in, uint32_t eax_in,
                                         unsigned cleanup)
{
    (void)m; (void)npush; (void)args; (void)cleanup;
    /* the machine tier owns indirect bridges at M2; M1 boot must not need one */
    fprintf(stderr, "host64: pn xm_cow_bridge_indirect target=0x%08x ret=0x%08x ecx=0x%08x "
                    "edx=0x%08x eax=0x%08x - machine tier is M2, stop loudly\n",
            target, retaddr, ecx_in, edx_in, eax_in);
    exit(5);
    return 0u;
}

static void *load_library_no_console(const char *path)
{
    /* the DLL is ours; LOAD_WITH_ALTERED_SEARCH_PATH so its local deps resolve next to it - and
     * that flag only does anything with an ABSOLUTE path (audited 2026-12-24: a relative path made
     * the loader hunt via the standard search order and init failed with 1114). */
    char absbuf[1024];
    DWORD n = GetFullPathNameA(path, (DWORD)sizeof absbuf, absbuf, NULL);
    const char *use = (n > 0 && n < sizeof absbuf) ? absbuf : path;
    return (void *)LoadLibraryExA(use, NULL, LOAD_WITH_ALTERED_SEARCH_PATH);
}

/* M1/M2 seam (audited 2026-12-24): a guest-page AV inside the reservation is not a mystery, it is
 * the demand-commit event itself. We commit the page, PRINT it (the transcript of auto-committed
 * pages is exactly the list M3's DAT vfs must seed with real values), and continue. Anything
 * outside the window, or past a hard page cap, continues the search so the process still dies
 * loudly with its address - auto-commit never hides a wrong pointer, only a missing page. */
#define PNX_AUTO_COMMIT_CAP 20000u
static unsigned g_auto_commits;
static uintptr_t g_exe_base, g_exe_size, g_dll_base, g_dll_size;

static const char *where_is(uintptr_t addr)
{
    static char buf[64];
    if (g_dll_base && addr >= g_dll_base && addr < g_dll_base + g_dll_size) {
        _snprintf(buf, sizeof buf, "DLL+%#x", (unsigned)(addr - g_dll_base));
    } else if (g_exe_base && addr >= g_exe_base && addr < g_exe_base + g_exe_size) {
        _snprintf(buf, sizeof buf, "EXE+%#x", (unsigned)(addr - g_exe_base));
    } else {
        _snprintf(buf, sizeof buf, "other");
    }
    return buf;
}

static LONG CALLBACK host_veh(struct _EXCEPTION_POINTERS *ep)
{
    DWORD code = ep->ExceptionRecord->ExceptionCode;
    uintptr_t addr;
    uintptr_t base = (uintptr_t)rt_guest_base;
    uint32_t guest;
    if (code != (DWORD)0xC0000005 || !rt_guest_base) { return EXCEPTION_CONTINUE_SEARCH; }
    if (ep->ExceptionRecord->NumberParameters < 2) { return EXCEPTION_CONTINUE_SEARCH; }
    addr = (uintptr_t)ep->ExceptionRecord->ExceptionInformation[1];
    if (addr < base || addr >= base + 0x100000000ull) {
        fprintf(stderr, "host64: AV outside the guest window at %p (rip=%p in %s) - the address to work\n",
                (void *)addr, (void *)ep->ExceptionRecord->ExceptionAddress,
                where_is((uintptr_t)ep->ExceptionRecord->ExceptionAddress));
        return EXCEPTION_CONTINUE_SEARCH;
    }
    if (g_auto_commits >= PNX_AUTO_COMMIT_CAP) {
        fprintf(stderr, "host64: auto-commit cap %u hit at guest 0x%08x - stop, do not paper over\n",
                PNX_AUTO_COMMIT_CAP, (unsigned)(addr - base));
        return EXCEPTION_CONTINUE_SEARCH;
    }
    guest = (uint32_t)((addr - base) & ~(uint64_t)0xFFFu);
    if (!gwin_commit(guest, 0x1000u)) {
        fprintf(stderr, "host64: gwin_commit failed for guest 0x%08x (err=%lu)\n",
                guest, (unsigned long)GetLastError());
        return EXCEPTION_CONTINUE_SEARCH;
    }
    g_auto_commits++;
    fprintf(stderr, "host64: auto-committed guest page 0x%08x (#%u)\n", guest, g_auto_commits);
    return EXCEPTION_CONTINUE_EXECUTION;
}

static const char *pick_image(int argc, char **argv)
{
    static char buf[512];
    FILE *f;
    if (argc > 2) { return argv[2]; }
    f = fopen("assets/FFXiMain.dll", "rb");
    if (f) { fclose(f); return "assets/FFXiMain.dll"; }
    /* M1 stub: no retail bytes on this box (audited 2026-12-24). gen_m1_image.py writes a header-
     * only carrier whose single job is the load fact pnx_boot reads (ImageBase). M2/M3 replace it
     * with the real DLL from the player's install; until then the stub is BOOKED, not secret. */
    f = fopen("assets/FFXiMain.m1stub.dll", "rb");
    if (f) { fclose(f);
             printf("host64: using M1 stub image facts (assets/FFXiMain.m1stub.dll) - "
                    "the real FFXiMain.dll lands with M3 DAT vfs\n");
             return "assets/FFXiMain.m1stub.dll"; }
    (void)buf;
    return NULL;
}

int main(int argc, char **argv)
{
    const char *dll_path = argc > 1 ? argv[1] : "build/pandora_xi_x64.dll";
    const char *img_path;
    FILE *f;
    long img_size;
    void *img;
    void *h;
    pnx_gcall_at_fn *at_impl;
    gm_call_fn *gm_call;
    gm_call_at_fn *gm_call_at;
    gm_bridge_fn *gm_bridge;
    dll_boot_fn boot;
    dll_frame_fn frame;
    unsigned char **dll_guest_base;
    unsigned *dll_bootlist_n;

    /* M1 debug fact (audited 2026-12-24): a 0xC0000005 exit loses buffered stdout, so the run was
     * silent at the crash point. Unbuffered stdout + step markers name the dying step exactly. */
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);
    /* VEH: name the faulting address instead of dying silent. When the access is a guest window
     * page (host pointer inside the reservation), the print shows the GUEST address - which is the
     * next campaign item, and later the exact event M2 commits-on-demand from. */
    if (AddVectoredExceptionHandler(1, host_veh) == NULL) {
        fprintf(stderr, "host64: no VEH (err=%lu) - a crash will be silent again\n",
                (unsigned long)GetLastError());
    }
    fprintf(stderr, "host64: step 0 start\n");
    img_path = pick_image(argc, argv);

    if (!img_path) {
        fprintf(stderr, "host64: no image bytes at assets/FFXiMain.dll (M3 feeds this from the "
                        "DAT vfs; M1 falls back to the booked stub)\n");
        return 2;
    }
    f = fopen(img_path, "rb");
    if (!f) { fprintf(stderr, "host64: cannot open %s\n", img_path); return 2; }
    fseek(f, 0, SEEK_END); img_size = ftell(f); fseek(f, 0, SEEK_SET);
    img = malloc((size_t)img_size);
    if (!img || fread(img, 1, (size_t)img_size, f) != (size_t)img_size) { return 2; }
    fclose(f);

    /* 1. the guest window FIRST: native units deref XI_BASE-relative addresses from the moment
     *    the first init unit runs (gwin.c reserves LOW/HIGH like xi-on-anything). */
    fprintf(stderr, "host64: step 1 gwin_init\n");
    {
        int grc = gwin_init();
        if (grc != 1 || !rt_guest_base) {
            fprintf(stderr, "host64: gwin_init rc=%d base=%p (err=%lu) - no guest window\n",
                    grc, (void *)rt_guest_base, (unsigned long)GetLastError());
            return 2;
        }
    }
    /* x64 register-file law (audited 2026-12-24, unit 228 getSysFileStat->tail seam): the lifted
     * code packs guest pointers into uint32 register values ((uint32_t)(uintptr_t)p), which is
     * only sound while the whole 4 GB window lives BELOW 4 GB of host address space - the x86
     * judge lane gets that free. gwin's system-chosen reservation (0x212_xxxxxxxx) made every
     * truncation a wrong pointer. Re-home the reservation to 0x10000 BEFORE any commit: gwin
     * computes all VAs as rt_guest_base + guest, so swapping the base stays consistent. */
    {
        void *high = (void *)rt_guest_base;
        static const UINT64 sizes[] = { 0xFFF00000ull, 0x80000000ull, 0x40000000ull, 0x10000000ull };
        void *low = NULL;
        unsigned si;
        for (si = 0; si < 4 && !low; si++)
            low = VirtualAlloc((void *)0x10000ull, (size_t)sizes[si], MEM_RESERVE, PAGE_NOACCESS);
        if (low) {
            VirtualFree(high, 0, MEM_RELEASE);
            rt_guest_base = (unsigned char *)low;
            fprintf(stderr, "host64: window re-homed at %p (size %#llx) - host pointers to guest"
                            " pages now fit in u32 register values unchanged\n",
                    low, (unsigned long long)sizes[si - 1]);
        } else {
            fprintf(stderr, "host64: could not re-home the window low (err=%lu) - keeping %p;"
                            " units that pack guest pointers into u32 will AV and be named\n",
                    (unsigned long)GetLastError(), (void *)rt_guest_base);
        }
    }

    /* 1b. boot scratch (pairs with gen_bootlist.py's PNX_BOOT_SCRATCH): the wrappers hand units
     *     zero-filled guest pages as their pointer params; gwin pages start zeroed. */
    if (!gwin_commit(0x06000000u, 0x400000u)) {
        fprintf(stderr, "host64: cannot commit boot scratch 0x06000000+4M (err=%lu)\n",
                (unsigned long)GetLastError());
        return 2;
    }
    /* 1c. the retail data band: lifted units read their globals as XI_GLOBAL(0x10030000..
     *     0x105xxxxx) - FFXiMain's .data/.bss neighborhood (audited 2026-12-24: unit 2 died at
     *     XI_GLOBAL(0x104568fc)). M1 runs them zero-filled; the M3 DAT vfs writes the real
     *     initial values into these same pages. 128 MB committed (demand-zero, cheap). */
    if (!gwin_commit(0x10000000u, 0x08000000u)) {
        fprintf(stderr, "host64: cannot commit data band 0x10000000+128M (err=%lu)\n",
                (unsigned long)GetLastError());
        return 2;
    }

    /* 2. our DLL */
    fprintf(stderr, "host64: step 2 LoadLibrary %s\n", dll_path);
    h = load_library_no_console(dll_path);
    fprintf(stderr, "host64: step 2 done (h=%p)\n", h);
    {   /* module ranges for the VEH's 'where did it die' line */
        MODULEINFO mi;
        HMODULE ex = (HMODULE)GetModuleHandleA(NULL);
        g_exe_base = (uintptr_t)ex;
        if (GetModuleInformation(GetCurrentProcess(), ex, &mi, sizeof mi)) { g_exe_size = mi.SizeOfImage; }
        g_dll_base = (uintptr_t)h;
        if (GetModuleInformation(GetCurrentProcess(), (HMODULE)h, &mi, sizeof mi)) { g_dll_size = mi.SizeOfImage; }
        fprintf(stderr, "host64: EXE [%p+%lx] DLL [%p+%lx]\n",
                (void *)g_exe_base, (unsigned long)g_exe_size,
                (void *)g_dll_base, (unsigned long)g_dll_size);
    }
    if (!h) {
        DWORD e1 = (unsigned long)GetLastError();
        DWORD e2 = 0, e3 = 0;
        if (!LoadLibraryExA(dll_path, NULL, 0)) { e2 = (unsigned long)GetLastError(); }
        if (!LoadLibraryExA(dll_path, NULL, DONT_RESOLVE_DLL_REFERENCES)) { e3 = (unsigned long)GetLastError(); }
        fprintf(stderr, "host64: LoadLibrary failed: altered=%lu plain=%lu dontresolve=%lu "
                        "(dontresolve OK means init/import is the phase that dies)\n",
                (unsigned long)e1, (unsigned long)e2, (unsigned long)e3);
        return 2;
    }
    at_impl     = (pnx_gcall_at_fn *)(void *)GetProcAddress((HMODULE)h, "pnx_gcall_at_impl");
    gm_call     = (gm_call_fn *)(void *)GetProcAddress((HMODULE)h, "pnxm_guest_call_impl");
    gm_call_at  = (gm_call_at_fn *)(void *)GetProcAddress((HMODULE)h, "pnxm_guest_call_at_impl");
    gm_bridge   = (gm_bridge_fn *)(void *)GetProcAddress((HMODULE)h, "pnxm_cow_bridge_indirect_impl");
    dll_guest_base = (unsigned char **)(void *)GetProcAddress((HMODULE)h, "rt_guest_base");
    /* GetProcAddress on a DATA export that is an ARRAY returns &array[0] itself - deref it as if
     * it were a pointer-to-pointer and g_bootlist becomes item[0].entry (proved 2026-12-24: the
     * registry loop died reading 0x10126330, unit 0's entry value, at the first gcall). A scalar
     * export (pnx_bootlist_n) is the one where the extra deref is right. */
    g_bootlist = (struct host_boot_item *)(void *)GetProcAddress((HMODULE)h, "pnx_bootlist");
    dll_bootlist_n = (unsigned *)(void *)GetProcAddress((HMODULE)h, "pnx_bootlist_n");
    boot   = (dll_boot_fn)(void *)GetProcAddress((HMODULE)h, "pnx_boot");
    frame  = (dll_frame_fn)(void *)GetProcAddress((HMODULE)h, "pnx_frame_tick");
    if (!at_impl) { fprintf(stderr, "host64: no pnx_gcall_at_impl export - DLL predates SP0VAL\n"); return 2; }
    if (!boot) { fprintf(stderr, "host64: no pnx_boot export - run platform/build_host.py\n"); return 2; }
    if (!g_bootlist || !dll_bootlist_n) {
        fprintf(stderr, "host64: boot list not exported - runtime/pnx_exports.def is stale "
                        "(re-run platform/gen_bootlist.py + build_host.py)\n");
        return 2;
    }
    *at_impl = host_gcall_at;
    {   /* the no-esp twin: without an installed impl, pnx_gcall() aborts on its 'no handler'
         * guard before the policy below ever runs (audited 2026-12-24, unit 8). */
        pnx_gcall_fn *g_impl = (pnx_gcall_fn *)(void *)GetProcAddress((HMODULE)h, "pnx_gcall_impl");
        if (g_impl) { *g_impl = host_gcall_core; }
        else { fprintf(stderr, "host64: DLL has no pnx_gcall_impl export - re-run gen_bootlist.py "
                               "(the .def gained it) and relink\n"); }
    }
    if (gm_call)  *gm_call  = host_guest_call;         /* NULL-owning on an older def is caught by */
    if (gm_call_at) *gm_call_at = host_guest_call_at;  /* the bootlist check above; keep the loud   */
    if (gm_bridge)  *gm_bridge = host_cow_bridge_indirect;
    if (dll_guest_base) *dll_guest_base = rt_guest_base;   /* units deref the HOST's reservation */
    else { fprintf(stderr, "host64: DLL does not export rt_guest_base - re-link with the seam def\n"); return 2; }

    g_bootlist_n = *dll_bootlist_n;
    printf("host64: bootlist %u proved units; guest window at %p\n",
           g_bootlist_n, (void *)rt_guest_base);

    /* 3. boot: image bytes -> DAT fixups -> init chain over the boot call graph (2,719 units). */
    fprintf(stderr, "host64: step 3 pnx_boot (%u units)\n", g_bootlist_n);
    g_boot_current = (volatile uint32_t *)(void *)GetProcAddress((HMODULE)h, "pnx_boot_current");
    if (!g_boot_current) { fprintf(stderr, "host64: no pnx_boot_current export - watchdog off "
                                           "(re-run gen_bootlist.py + relink)\n"); }
    {
        HANDLE th = CreateThread(NULL, 0, boot_watchdog, NULL, 0, NULL);
        (void)th;
    }
    InterlockedExchange(&g_boot_running, 1);
    if (boot(img, (uint32_t)img_size, 0x10000000u /* preferred FFXiMain base */)) {
        fprintf(stderr, "host64: pnx_boot failed - M2 (LandSandBoat login) is where to look\n");
        return 3;
    }
    printf("host64: BOOT OK - M1 stands; next is the char list (M2) "
           "[%u guest pages auto-committed, %u booked NULL-table calls]\n",
           g_auto_commits, g_null_calls);
    if (getenv("PNX_HOST_ONCE")) { return 0; }   /* self-test mode: prove boot, no loop */
    for (;;) { if (frame) frame(); Sleep(16); }  /* M4 replaces this with the D3D8->DX12 seam */
}
