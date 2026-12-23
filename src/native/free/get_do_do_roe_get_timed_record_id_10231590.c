/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_do_roe_get_timed_record_id_10231590.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"
#include "get_do_ctor_10231250.h"
#include "get_do_menu_button_rect_get_a_10231360.h"

void get_do_do_roe_get_timed_record_id(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (KaListBox_KaListBox_do_roe_get_timed_record_id(XI_CAST(struct KaListBox *, arg1), t1, in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        if ((int32_t)arg3 < 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            ebp = t1;
            if ((int32_t)arg3 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
            {
                if (arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
                {
                    eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                }
                else
                {
                    eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                    {
                        esi = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                        *out_edx = edx;
                        t4 = (XI_GLOBAL(uint32_t, 0x10621808u));
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t5 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t4), (uint16_t)esi, eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t6 = (*out_ecx);
                        t7 = (*out_edx);
                        if (t5 == 0u)
                        {
                            eax = t5;
                            edx = t7;
                        }
                        else
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            edi = t5;
                            t8 = (edx & 0xffffff00u) | ebp == arg3;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = t8;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t9 = (get_do_ctor(edi, arg2, esi, arg4, 0u, t8, ebp, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t10 = (*out_ecx);
                            t11 = (*out_edx);
                            *out_edx = t11;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t12 = (get_do_menu_button_rect_get_a(edi, esi, arg2, ebp, 0u, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t13 = (*out_edx);
                            eax = t12;
                            edx = t13;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
