/* platform/host_mach.c - the M1 host's machine facts for the vendored portable runtime.
 *
 * The plat_* layer is the vendor's own win32 implementation (portable/plat_win.c, compiled
 * read-only). What that file does NOT provide - and the boot seam needs - is the RUNTIME fact
 * layer the vendor keeps in runtime.c, which drags the full recomp (Guest, SIMD). So the HOST
 * answers these directly, loudly, and NOTHING is invented:
 *   rt_fatal  : prints the address + reason and exits (mirrors the product-side pnxm_rt_fatal law;
 *               the first fatal the boot hits names the next work item, it is never a silent hang);
 *   rt_log    : stderr under a 'host:' tag;
 *   rt_image_*: written ONLY by rt_set_image from bytes the host actually read. Zero means the M1
 *               stub image has no packed/reloc directory to report (a booking, not a guess); the
 *               real FFXiMain.dll fills them when the M3 DAT vfs lands;
 *   rt_add_module / rt_note_process_exit : recorded for the report, used by M2.
 */
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "windows.h"

/* runtime.h declares some of these 'extern const' but the vendor's own runtime.c defines them
 * non-const (audited: runtime.c:36) - this TU declares the contract it implements. x64 C linkage
 * is by name, so pe.c/thunk.c see one definition each. */

/* image facts, written only by rt_set_image (and the M3 loader path later). */
uint32_t rt_image_base, rt_image_timestamp, rt_image_size, rt_image_text_rva, rt_image_text_size;
uint32_t rt_image_packed_rva, rt_image_packed_len, rt_image_oep, rt_image_reloc_rva;
uint32_t rt_image_lo, rt_image_hi;

static void *g_last_module;          /* M1 keeps the last mapped module; M2 owns the list */
static uint32_t g_last_module_base;
static uint32_t g_exit_code;
static int g_exit_noted;

void rt_add_module(void *m, uint32_t runtime_base)
{
    g_last_module = m;
    g_last_module_base = runtime_base;
}

void rt_set_image(uint32_t runtime_base)
{
    /* M1: the only load fact that matters is where the image bytes map; pnx_boot computes the
     * delta itself from the PE header. */
    rt_image_base = runtime_base;
    if (rt_image_size && !rt_image_hi) { rt_image_lo = runtime_base; rt_image_hi = runtime_base + rt_image_size; }
}

void rt_log(const char *fmt, ...)
{
    va_list ap;
    fprintf(stderr, "host: ");
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fflush(stderr);
}

/* guest.h declares void rt_fatal(Guest*, uint32_t, const char*); x64 names are undecorated, so a
 * void* receiver links and simply does not deref the opaque Guest at M1 - address + what is the
 * actionable half. */
void rt_fatal(void *g, uint32_t addr, const char *what)
{
    (void)g;
    fprintf(stderr, "host: FATAL at 0x%08x: %s (M1 machine layer - this stop is the next work "
                    "item, not a hang)\n", addr, what ? what : "?");
    fflush(stderr);
    exit(6);
}

void rt_note_process_exit(uint32_t code)
{
    g_exit_code = code;
    g_exit_noted = 1;
    fprintf(stderr, "host: guest process exit noted: 0x%08x (boot continues; M2 acts on it)\n", code);
    fflush(stderr);
}

/* ---- machine facts gthread.c asks (vendor keeps these in runtime.c with the full recomp) ---- */

/* guest.h: extern volatile uint32_t rt_lock_contended; the host boot has no guest lock yet. */
volatile uint32_t rt_lock_contended;

static void (*g_host_yield)(void);
void rt_set_yield(void (*fn)(void)) { g_host_yield = fn; }

/* guest.h: void rt_call_indirect(Guest*, uint32_t). Same law as the pn xm_* contract: a proved
 * native callee from the exported boot list runs (host64.c owns the registry); anything else is a
 * loud stop with the address - never a jump into image bytes. */
extern int host_registry_call(uint32_t entry);          /* platform/host64.c */
void rt_call_indirect(void *g, uint32_t target)
{
    (void)g;
    if (host_registry_call(target)) { return; }
    fprintf(stderr, "host: rt_call_indirect to unowned 0x%08x - the machine tier owns this at M2, "
                    "stop loudly\n", target);
    fflush(stderr);
    exit(7);
}
