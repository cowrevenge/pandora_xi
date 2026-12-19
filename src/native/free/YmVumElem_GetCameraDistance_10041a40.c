/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVumElem_GetCameraDistance_10041a40.h"
#include "YmVumElem_GetCameraDistance_read_members_helper_1003fcd0.h"

uint32_t YmVumElem_GetCameraDistance(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d3;
    double d7;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10041a56u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a56;
    case 0x10041a62u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a62;
    case 0x10041a6au: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a6a;
    case 0x10041a74u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a74;
    case 0x10041a78u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a78;
    case 0x10041a7au: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a7a;
    case 0x10041a8eu: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10041a8e;
    default: break;
    }
E_10041a40:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(self + (260)) == 0u)
    {
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(self + (260));
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_10041a56:
        if (xi_ld8(self + (377)) == 0u)
        {
E_10041a6a:
            if (xi_ld32(self + (260)) == 0u)
            {
E_10041a78:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(self + (260));
E_10041a74:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_10041a7a:
            xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
            t1 = (YmVumElem_GetCameraDistance_read_members_helper(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint16_t)t1));
            x0 = (double)(int32_t)(uint16_t)t1;
        }
        else
        {
E_10041a62:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (212));
        }
    }
E_10041a8e:
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x60u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x188u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_edx = t2;
    t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x188u))));
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d7 + (double)xi_ldf32(pnx_sp0 + (-16))));
    return t5;
    return eax;
}
