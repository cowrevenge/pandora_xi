/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetSoundVolume_100b7a60.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeSetSoundVolume(unsigned char *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) == 0u)
    {
        eax = xi_ld16(self + (598));
        ecx = xi_ld32(self + (32));
        edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
        ebx = t1;
        loc_4 = 0x3f800000u;
    }
    else
    {
        eax = xi_ld16(self + (598));
        ecx = xi_ld32(self + (32));
        edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
        ebx = t1;
        loc_4 = 0u;
    }
    if (!(ebx & 1u))
    {
        edi = loc_4;
    }
    else
    {
        edi = loc_4;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t3 = (YmSoundElem_SetEffectVolume(edi, edx, edx, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if ((ebx & 2u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t6 = (YmSoundElem_SetSystemVolume(edi, edx, edx, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if ((ebx & 4u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t9 = (YmSoundElem_SetZoneVolume(edi, edx, edx, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    if ((ebx & 8u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t12 = (MoTask_KillAllGlobalSlots(edi, (*out_eax), (*out_ecx), edx, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    if ((ebx & 0x10u) != 0u)
    {
        xi_fpush(pnx_st, pnx_top, cow_bits2f(loc_4));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x10351710u) = (uint32_t)(t15);
;
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
}
