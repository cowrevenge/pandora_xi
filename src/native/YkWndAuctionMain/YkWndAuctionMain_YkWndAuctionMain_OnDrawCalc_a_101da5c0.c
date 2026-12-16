/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a_101da5c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "gcZoneActIndex_100fc2e0.h"

void YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a(uint32_t pnx_entry, struct YkWndAuctionMain *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101da5d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YkWndAuctionMain *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101da5d0;
    case 0x101da60bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YkWndAuctionMain *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101da60b;
    case 0x101da61bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101da61b;
    default: break;
    }
E_101da5c0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (gcZoneActIndex(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint16_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101da5d0:
        d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (4)) - (double)(self->field_0x14));
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (12)) - (double)(self->field_0x1c));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4));
        if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
E_101da60b:
            t7 = (self->field_0x8);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t8 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, t7, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t9 = in_ecx;
            t10 = machine_edx;
            eax = t8;
            ecx = t9;
            edx = t10;
        }
    }
E_101da61b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(XI_CAST(struct YkWndAuctionMain *, in_ecx), 0u, 0u, eax, 0u, in_ecx, 0u, machine_edx, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t12;
    return;
}
