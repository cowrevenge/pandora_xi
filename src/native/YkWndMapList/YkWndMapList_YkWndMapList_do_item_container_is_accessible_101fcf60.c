/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "GetMenuRes_101cb830.h"
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#include "item_container_is_accessible_101cb7a0.h"

uint32_t YkWndMapList_YkWndMapList_do_item_container_is_accessible(struct YkWndMapList *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = item_container_is_accessible(0u, arg2);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = GetMenuRes(arg2, eax);
        t9 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x24u;
        t10 = YkWndMapList_YkWndMapList_menu_prvdungp(XI_PTRP(struct YkWndMapList *, self), arg1, t8, t7, t6, t5, t4, t3, t2, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t10;
    }
    return (uint32_t)(eax);
}
