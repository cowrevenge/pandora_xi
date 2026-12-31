/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ca8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlowBackProc_15XiSkeletonActorFv_native_100ca8c0.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"

uint32_t BlowBackProc_15XiSkeletonActorFv_native(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    double d5;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 > 0x53u) goto L_100ca943;
    eax = t1;
    edx = t2;
    switch (eax)
    {
    case 0: case 1: case 7: case 33: case 47: case 48: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: ecx = 0u; goto L_100ca8dc;
    case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: goto L_100ca943;
    default: XI_TRAP(0x0ca8d5u, "switch");
    }
    return (uint32_t)(eax);
L_100ca8dc: ;
    d4 = (double)xi_ldf32(self + (324));
    if (d4 <= (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d5 = (double)xi_ldf32(self + (328));
        if ((xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            t6 = (xi_ld32(self + (276)) & 0xff31ffffu) | 0x310000u;
            pnx_esp = pnx_sp0_src - 0x4u;
            CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, 0x41400000u, 0x41c00000u, 0u, 0u, 0u, 0u, t6, 0x3f800000u, 0x3f800000u, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x30u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
    }
L_100ca943: ;
    return (uint32_t)(eax);
}
