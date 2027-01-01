/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeDeliveryBox_100b0910.h"
#include "CTkDelivery_CTkDelivery_CanEnterDeliveryBox_1012f100.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeDeliveryBox(unsigned char *self, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double d10;
    double d3;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = t1;
        goto L_100b0962;
    }
    eax = t1;
    edx = t1;
    if (eax != 1u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100b09fd;
    }
    eax = eax - 1u;
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100b09f6;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    *out_eax = eax;
    t2 = CTkDelivery_CTkDelivery_CanEnterDeliveryBox(XI_CAST(struct CTkDelivery *, ecx), 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &reg_ecx, &reg_edx);
    if ((uint8_t)t2 != 1u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100b09f6;
    }
    eax = t2;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)((uint8_t)eax));
    return;
L_100b0962: ;
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3cu));
    if (!(d3 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
        t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t5 * 0x20u + 0x3cu), (float)((float)(double)(int32_t)t4));
        eax = t4;
        ecx = t5 << 5u;
    }
    t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax); }
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t6 * 0x20u + 0x3cu)) - (double)(int32_t)t7);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t8 * 0x20u + 0x3cu), (float)((float)d9));
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3cu));
    if (!(d10 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        loc_4 = t7;
    }
    else
    {
        loc_4 = t7;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    }
L_100b09f6: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
L_100b09fd: ;
    return;
}
