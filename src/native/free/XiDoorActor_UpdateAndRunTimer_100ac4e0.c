/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_UpdateAndRunTimer_100ac4e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t XiDoorActor_UpdateAndRunTimer(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d13;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100ac55du: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ac55d;
    case 0x100ac57bu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ac57b;
    case 0x100ac585u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ac585;
    case 0x100ac587u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ac587;
    case 0x100ac591u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ac591;
    default: break;
    }
E_100ac4e0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(OnMove_14XiControlActorFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_fswx, in_eax, in_edi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = xi_ld32(self + (212));
    xi_st32(self + (1476), (uint32_t)(t2));
    t3 = xi_ld32(self + (216));
    xi_st32(self + (1480), (uint32_t)(t3));
    t4 = xi_ld32(self + (220));
    xi_st32(self + (1484), (uint32_t)(t4));
    xi_st32(self + (1488), (uint32_t)(0x3f800000u));
    t5 = xi_ld32(self + (228));
    xi_st32(self + (1492), (uint32_t)(t5));
    t6 = xi_ld32(self + (232));
    xi_st32(self + (1496), (uint32_t)(t6));
    t7 = xi_ld32(self + (236));
    xi_st32(self + (1500), (uint32_t)(t7));
    t8 = xi_ld8(self + (178));
    xi_st32(self + (1504), (uint32_t)(0x3f800000u));
    t9 = xi_ld32(self + (2172));
    xi_st8(self + (178), (uint8_t)(t8 & 0xfeu));
    if ((int32_t)t9 <= 0)
    {
        eax = t9;
        edx = t6;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    }
    else
    {
        eax = t9;
        ecx = ((t7 | t8) & 0xffffff00u) | (t8 & 0xfeu);
        edx = t6;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
E_100ac55d:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t11 = in_ecx;
        t12 = in_edx;
        d13 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t12;
        xi_fpush(pnx_st, pnx_top, d13);
        t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t15 = in_edx;
        t16 = xi_ld32(self + (2172)) - t14;
        xi_st32(self + (2172), (uint32_t)(t16));
        if ((int32_t)t16 > 0)
        {
            eax = t16;
            edx = t15;
        }
        else
        {
            ecx = t16;
            edx = t15;
E_100ac57b:
            if (xi_ld32(self + (2176)) == 0u)
            {
                eax = xi_ld32(self + (2176));
            }
            else
            {
                eax = xi_ld32(self + (2176));
E_100ac585:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t17 = ((uint32_t (*)(uint32_t))(uintptr_t)(eax))(ecx);
                t18 = in_edx;
                eax = t17;
                edx = t18;
            }
E_100ac587:
            xi_st32(self + (2176), (uint32_t)(0u));
        }
    }
E_100ac591:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
