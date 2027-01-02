/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ca8c0 */
#define XI_TYPED
#include "BlowBackProc_15XiSkeletonActorFv_native_100ca8c0.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"

uintptr_t BlowBackProc_15XiSkeletonActorFv_native(struct o_100ca8c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    double d5;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if ((uint32_t)t1 > 0x53u)
    {
        goto L_100ca943;
    }
    eax = t1;
    edx = t2;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 7:
            ;
        case 33:
            ;
        case 47:
            ;
        case 48:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ecx = 0u;
            goto L_100ca8dc;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            goto L_100ca943;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_100ca8dc:;
    d4 = (double)self->f_144_4;
    if (d4 <= ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        d5 = (double)self->f_148_4;
        if ((xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            t6 = ((uint32_t)self->f_114 & 0xff31ffffu) | 0x310000u;
            (XI_AT(-52) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, 1u, 0x41400000u, 0x41c00000u, 0u, 0u, 0u, 0u, t6, 0x3f800000u, 0x3f800000u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_100ca943:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlowBackProc_15XiSkeletonActorFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) BlowBackProc_15XiSkeletonActorFv_native((struct o_100ca8c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15))))
