/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102344d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetItemDataMenber_102344d0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void menu_do_GetItemDataMenber(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (100)));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), t1);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_edx);
            if (t4 != 0u)
            {
                eax = t4;
                edx = t5;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (5528)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5528));
                    if (xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + eax)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + eax));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                        t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        if (t6 != 0u)
                        {
                            eax = t6;
                            if (xi_ld32(XI_PTR(unsigned char *, eax) + (5320)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                                menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x10u, 0u, eax, arg3, 0u, (pnx_esp - 0x14u));
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
