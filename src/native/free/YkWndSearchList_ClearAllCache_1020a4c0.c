/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchList_ClearAllCache(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x106644dcu)) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = (XI_GLOBAL(uint32_t, 0x106644dcu));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            operator_delete(eax, in_eax);
            t4 = in_ecx;
            t5 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            ecx = t4;
            edx = t5;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t6 = operator_delete(eax, in_eax);
            t7 = in_ecx;
            t8 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            eax = t6;
            ecx = t7;
            edx = t8;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    }
    if ((XI_GLOBAL(uint32_t, 0x106644e0u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106644e0u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            operator_delete(eax, in_eax);
            t9 = in_ecx;
            t10 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            ecx = t9;
            edx = t10;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t11 = operator_delete(eax, in_eax);
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            eax = t11;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    }
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(0u);
;
    return;
}
