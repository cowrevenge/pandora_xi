/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_do_GetItemDataMenber_wrapper_a_10231650.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "get_do_GetItemDataMenber_wrapper_a_10231080.h"
#include "get_do_ctor_10231250.h"
#include "get_do_menu_button_rect_get_a_10231360.h"

void get_do_get_do_GetItemDataMenber_wrapper_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t ebx;
    uint32_t ecx;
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
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (get_do_GetItemDataMenber_wrapper_a(0u, XI_CAST(unsigned char *, arg1), in_df, in_eax, in_edi, (*out_edx), esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        if ((int32_t)arg3 < 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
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
                        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                        *out_eax = eax;
                        *out_edx = edx;
                        t3 = (XI_GLOBAL(uint32_t, 0x10621808u));
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t3), (uint16_t)esi, eax, in_ebp, ebx, in_edi, edx, esi, in_ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        if (t4 == 0u)
                        {
                            eax = t4;
                            edx = t6;
                        }
                        else
                        {
                            ecx = t5;
                            edx = t6;
                            ebx = t4;
                            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
                            }
                            else
                            {
                                t7 = (edx & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) == arg3;
                                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
                                *out_ecx = ecx;
                                *out_edx = t7;
                                t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
                                pnx_esp = pnx_sp0_src - 0x10u;
                                t9 = (get_do_ctor(ebx, arg2, esi, arg4, 1u, t7, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                t10 = (*out_ecx);
                                t11 = (*out_edx);
                                if ((uint16_t)esi >= 0xf200u)
                                {
                                    eax = t9;
                                    edx = t11;
                                }
                                else
                                {
                                    eax = t9;
                                    ecx = t10;
                                    edx = t11;
                                    *out_edx = edx;
                                    pnx_esp = pnx_sp0_src - 0x10u;
                                    t12 = (get_do_menu_button_rect_get_a(ebx, esi, arg2, 0u, ebx, 0u, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                    t13 = (*out_edx);
                                    eax = t12;
                                    edx = t13;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
