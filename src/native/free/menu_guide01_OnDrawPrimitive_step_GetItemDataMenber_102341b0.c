/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102341b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_GetXY_10221be0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "mojishadow_10129f00.h"

void menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
        t2 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), t1);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            pnx_esp = pnx_sp0_src - 0x10u;
            t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (t4 != 0u)
            {
                esi = t4;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (5320)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
                    pnx_esp = pnx_sp0_src - 0x10u;
                    (KaListBox_GetXY((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
                    t6 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                    t7 = xi_ld32(pnx_sp0 + (-4)) + 0x3cu;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
                    (mojishadow(t7, t6, t5, 0u, 0x80808080u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                }
            }
        }
    }
    return;
}
