/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_GetCurItem_101efb20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkWndImage_GetCurItem(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int16_t)xi_ld16(self + (122)) <= 0)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101efbee;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (122));
    ebx = xi_ld32(self + (148));
    ebp = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101efb3b: ;
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    if ((t1 & 0x800u) != 0u) goto L_101efbde;
    eax = t1;
    ecx = t1 & 0x800u;
    if (eax & 1u) goto L_101efb5b;
    if ((eax & 0x20u) != 0u) goto L_101efbde;
L_101efb5b: ;
    t2 = (uint32_t)(int16_t)xi_ld16(self + (28));
    t3 = (uint32_t)(int16_t)xi_ld16(self + (108));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t2 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(self + (88)))) + (double)xi_ldf32(self + (36))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)t3);
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = (uint32_t)(int16_t)xi_ld16(self + (30));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (110));
    t9 = xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * d5) + (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)t8);
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t6) >= 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)) - (uint32_t)(int16_t)t11;
        edi = (uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t6;
        loc_4 = t8;
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)) - (uint32_t)(int16_t)t11;
        edi = (uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t6;
        loc_4 = t8;
        edi = -edi;
    }
    if ((int32_t)eax < 0)
    {
        eax = -eax;
    }
    if ((int32_t)edi >= 5) goto L_101efbde;
    if ((int32_t)eax < 5) goto L_101efbf6;
L_101efbde: ;
    if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(self + (122)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (122));
        ebx = ebx + 0x20u;
        ebp = ebp + 1u;
        goto L_101efb3b;
    }
L_101efbee: ;
    return 0u;
L_101efbf6: ;
    return ebx;
    return eax;
}
