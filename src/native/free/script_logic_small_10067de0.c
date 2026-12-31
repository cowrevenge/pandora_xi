/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067de0 */
#define XI_TYPED
#include "script_logic_small_10067de0.h"

/* not converted yet: script_string_scan_small_a */
#ifdef XI_JUDGE32
#include "script_string_scan_small_a_10067e10.h"
#define script_string_scan_small_a(a0, a1, a2) ((uintptr_t)(uint32_t)(script_string_scan_small_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t script_string_scan_small_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t script_logic_small(struct o_10067de0_0 *self, struct o_10064440_0 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1->f_0 == 0u)
    {
        edx = in_edx;
        goto L_10067dfe;
    }
    eax = (in_eax & 0xffffff00u) | arg1->f_0;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_10067dee:;
    *out_edx = edx;
    t1 = ((uint32_t)script_string_scan_small_a((uintptr_t)self, eax, 0u));
    t2 = (uint32_t)(*out_edx);
    if (((struct o_10004f10_v366 *)esi)[1].f_0 != 0u)
    {
        eax = (t1 & 0xffffff00u) | ((struct o_10004f10_v366 *)esi)[1].f_0;
        edx = t2;
        esi = (uintptr_t)((((struct o_10004f10_v366 *)esi) + (1)));
        goto L_10067dee;
    }
    edx = t2;
L_10067dfe:;
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef script_string_scan_small_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_logic_small(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)script_logic_small((struct o_10067de0_0 *)(uintptr_t)(a0), (struct o_10064440_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
