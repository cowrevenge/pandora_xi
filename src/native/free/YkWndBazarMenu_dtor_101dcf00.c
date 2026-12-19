/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMenu_dtor_101dcf00.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndBazarList_dtor_101de000.h"
#include "YkWndBazarMessage_fn_101de710_101de710.h"
#include "operator_delete_10311bf0.h"

void YkWndBazarMenu_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10338e18u));
    if ((XI_GLOBAL(uint32_t, 0x10663484u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663484u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663484u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663488u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x10663488u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (YkWndBazarList_dtor(esi, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = operator_delete(esi, (*out_eax));
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663488u) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066348cu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1066348cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t9 = (YkWndBazarMessage_fn_101de710(esi, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        t12 = operator_delete(esi, (*out_eax));
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066348cu) = (uint32_t)(0u);
;
        eax = t12;
        edx = t13;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
