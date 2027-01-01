/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenu4_do_GetCurEntry_101e5e50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

uint32_t YkWndClinkItemMenu4_do_GetCurEntry(uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10663520u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (YkWndClinkItem_fn_101e34d0(t1, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = t2;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x158u, 0u, pnx_esp, 9u, 0x158u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            t8 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101e5ea0u, t7, t5, eax, (pnx_sp0_src - 0x24u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}
