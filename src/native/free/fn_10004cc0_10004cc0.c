/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004cc0 */
#define XI_TYPED
#include "fn_10004cc0_10004cc0.h"
#include "fn_10312800_10312800.h"

/* not converted yet: evb_open_numbered_file */
#ifdef XI_JUDGE32
#include "evb_open_numbered_file_10004bd0.h"
#ifdef XI_STACK
#define evb_open_numbered_file(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) (evb_open_numbered_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define evb_open_numbered_file(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) (evb_open_numbered_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void evb_open_numbered_file(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define evb_open_numbered_file(sp, ...) (evb_open_numbered_file)(__VA_ARGS__)
#endif
uint32_t fn_10004cc0(void *self, uint32_t arg1, struct x_menu_conf1 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (g_10455afc == 0)
    {
        edx = in_edx;
        goto L_10004cec;
    }
    eax = g_10455afc;
    if (eax == 1u)
    {
        goto L_10004cd0;
    }
    eax = (uint32_t)eax - 1u;
    return ((uint32_t)eax) & 0xffffff00u;
L_10004cd0:;
    *out_edx = in_edx;
    (evb_open_numbered_file(-12, (uintptr_t)self, arg1, (uintptr_t)arg2, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, (uintptr_t)arg2), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    fn_10312800((struct x_menu_conf1 *)t1, (uintptr_t)arg2, 0u, &pnx_callee_df);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
L_10004cec:;
    t4 = g_10455b04 + 1u;
    g_10455b04 = t4;
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef evb_open_numbered_file

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10004cc0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) fn_10004cc0((void *)(uintptr_t)(a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
