/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_Begin_10017c60.h"
#include "ErrorReport_Step_10017c20.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

void ErrorReport_Begin(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10017c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10017c92;
    case 0x10017ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017ca4;
    case 0x10017cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017cdb;
    case 0x10017cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017cdf;
    case 0x10017cf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017cf5;
    case 0x10017cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017cfd;
    case 0x10017d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017d03;
    case 0x10017d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017d07;
    case 0x10017d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017d0e;
    case 0x10017d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10017d14;
    case 0x10017d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10017d17;
    default: break;
    }
E_10017c60:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(arg1));
    xi_st32(self + (16), (uint32_t)(arg2));
    xi_st32(self + (20), (uint32_t)(arg3));
    xi_st32(self + (4), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t1 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10017c92:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint16_t)eax));
    *out_eax = (uint16_t)eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t4 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t4;
E_10017ca4:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint16_t)eax));
    t5 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t6 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10017cdb:
    if ((int32_t)eax >= 0)
    {
E_10017cdf:
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t12 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
        *out_edx = t12;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        (ErrorReport_Step((uint32_t *)(uintptr_t)(uintptr_t)(self), t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    }
E_10017cf5:
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_10017cfd:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(eax));
        t16 = (*out_ecx);
        ecx = t16;
E_10017d03:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    }
E_10017d07:
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
E_10017d0e:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
E_10017d14:
        xi_st32(self + (8), (uint32_t)(0u));
    }
E_10017d17:
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
}
