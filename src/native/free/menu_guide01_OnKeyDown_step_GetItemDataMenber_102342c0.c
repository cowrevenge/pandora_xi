/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102342c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_102342c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper_101f7ad0.h"

void menu_guide01_OnKeyDown_step_GetItemDataMenber(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), t1);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_edx);
            if (t4 != 0u)
            {
                eax = t4;
                edx = t5;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (5528)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5528));
                    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + eax)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + eax));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                        t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t7 = (*out_edx);
                        if (t6 != 0u)
                        {
                            edx = t7;
                            esi = t6;
                            if (xi_ld32(XI_PTR(unsigned char *, esi) + (5512)) != 0u)
                            {
                                if (xi_ld32(XI_PTR(unsigned char *, esi) + (5516)) != 0u)
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5516));
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)((KaListBox_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                                    t9 = (*out_edx);
                                    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                                    t11 = (*out_edx);
                                    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
                                    {
                                        eax = t10;
                                    }
                                    else
                                    {
                                        eax = t10;
                                        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
                                        edx = t11;
                                        *out_eax = eax;
                                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                                        t12 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                        eax = t12;
                                    }
                                    t13 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5516))) + (0));
                                    t14 = (xi_ld32(XI_PTR(unsigned char *, esi) + (5516)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5512))) + (0));
                                    *out_edi = (uint32_t)(uintptr_t)(self);
                                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                                    menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper(t14, t13, 0u, t13, &pnx_callee_eax);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_edi = in_edi;
    return;
}
