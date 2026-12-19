/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_dtor_101dc690.h"
#include "YkWndBank_free_list_101dc1d0.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndBank_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(self + (0), (uint32_t)(0x10338d88u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkWndBank_free_list((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066346cu)) == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066346cu));
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066346cu) = (uint32_t)(0u);
;
        ecx = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663470u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663470u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663470u) = (uint32_t)(0u);
;
        ecx = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663474u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663474u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663474u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = operator_delete(eax, eax);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663474u) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndPartySolo1_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), edx, 0u, eax, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
