/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_1020a460_1020a460.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

void menu_raid2_fn_1020a460(struct menu_raid2 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    self->field_0x34 = (uint32_t)(0u);
;
    self->field_0x49 = (uint8_t)(1u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndList_SetItem(XI_PTRP(unsigned char *, self), 0u, 0u, 1u, edx, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (24)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (24));
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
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
                pnx_esp = pnx_sp0_src - 0x4u;
                t6 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
                xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
                eax = t6;
            }
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
        }
    }
    return;
}
