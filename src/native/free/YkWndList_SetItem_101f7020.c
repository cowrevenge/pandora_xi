/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void YkWndList_SetItem(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    xi_st32(self + (56), (uint32_t)(arg1));
    xi_st16(self + (32), (uint16_t)((uint16_t)arg2));
    t1 = xi_ld16(self + (24));
    xi_st16(self + (34), (uint16_t)((uint16_t)((uint16_t)arg2 - t1)));
    if ((int16_t)((uint16_t)arg2 - t1) >= 0)
    {
        eax = (arg1 & 0xffff0000u) | (uint16_t)((uint16_t)arg2 - t1);
    }
    else
    {
        eax = (arg1 & 0xffff0000u) | (uint16_t)((uint16_t)arg2 - t1);
        xi_st16(self + (34), (uint16_t)(0u));
    }
    if ((int16_t)xi_ld16(self + (30)) <= (int16_t)xi_ld16(self + (34)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
        xi_st16(self + (30), (uint16_t)((uint16_t)eax));
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_roomlist_fn_101f66b0((struct menu_roomlist *)(uintptr_t)(uintptr_t)(self), eax, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
        ecx = t2;
        edx = t3;
        t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (76));
        xi_st16(XI_PTR(unsigned char *, ecx) + (36), (uint16_t)((uint16_t)t4));
        edx = (edx & 0xffff0000u) | t4;
    }
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        t5 = (eax & 0xffffff00u) | (uint16_t)arg2 == 0u;
        *out_eax = t5;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (YkWndList_YkWndList_PrintHelp(0u, XI_CAST(struct YkWndList *, ecx), t5, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
