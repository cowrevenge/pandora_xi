/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_1020a460_1020a460.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_raid2_fn_1020a460(struct menu_raid2 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    *out_edx = in_edx;
    t1 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = (XI_GLOBAL(uint32_t, 0x106644e4u));
        if (xi_ld8(XI_PTR(unsigned char *, esi + 0x18u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 0x18u));
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
                *out_ecx = ecx;
                *out_edx = edx;
                operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
                t4 = (*out_ecx);
                t5 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(0u));
                ecx = t4;
                edx = t5;
            }
            if (xi_ld32(XI_PTR(unsigned char *, esi + 0x20u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
                *out_eax = eax;
                t6 = operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
                xi_st32(XI_PTR(unsigned char *, esi + 0x20u), (uint32_t)(0u));
                eax = t6;
            }
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0xffffffffu));
        }
    }
    return eax;
}
