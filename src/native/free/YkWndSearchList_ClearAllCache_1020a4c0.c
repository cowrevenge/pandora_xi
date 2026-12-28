/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchList_ClearAllCache(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            t6 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t9 = (*out_ecx);
            t10 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            t11 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            eax = t11;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    }
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(0u);
;
    return;
}
