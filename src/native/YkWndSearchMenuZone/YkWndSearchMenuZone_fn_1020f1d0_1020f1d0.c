/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f1d0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"

/* not converted yet: YkWndSearchMenuZone_OpenZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#ifdef XI_STACK
#define YkWndSearchMenuZone_OpenZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (YkWndSearchMenuZone_OpenZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkWndSearchMenuZone_OpenZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (YkWndSearchMenuZone_OpenZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkWndSearchMenuZone_OpenZone(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchMenuZone_OpenZone(sp, ...) (YkWndSearchMenuZone_OpenZone)(__VA_ARGS__)
#endif
void YkWndSearchMenuZone_fn_1020f1d0(uint32_t pnx_entry, struct o_1020f1d0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    switch (pnx_entry)
    {
        case 1:
            goto E_1020f1ed;
        case 2:
            goto E_1020f202;
        default:
            break;
    }
E_1020f1d0:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1020f1f0;
    }
E_1020f1da:;
    self->f_6d = (uint8_t)1u;
    self->f_6c = (uint8_t)2u;
    self->f_70 = (uint8_t)((uint8_t)arg1);
    (YkWndSearchMenuZone_OpenZone(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_1020f1ed:;
    return;
L_1020f1f0:;
E_1020f1f0:;
    self->f_6c = (uint8_t)1u;
    self->f_6d = (uint8_t)1u;
    self->f_70 = (uint8_t)((uint8_t)arg1);
    (YkWndSearchMenuZone_OpenZone(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2), in_esi, in_of, in_pf, in_sf, in_zf, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_1020f202:;
    return;
}

#undef YkWndSearchMenuZone_OpenZone

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_fn_1020f1d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a13) YkWndSearchMenuZone_fn_1020f1d0(((a0) == 0x1020f1edu ? 1u : (a0) == 0x1020f202u ? 2u : 0u), (struct o_1020f1d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12)))
