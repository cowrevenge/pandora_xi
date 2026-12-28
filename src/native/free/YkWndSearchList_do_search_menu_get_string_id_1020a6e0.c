/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"
#include "search_menu_get_string_id_1020a3e0.h"

uint32_t YkWndSearchList_do_search_menu_get_string_id(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (search_menu_get_string_id(arg2, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            esi = eax;
            edi = in_edi;
L_1020a700: ;
            t4 = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t5 = FFWCaSetQueryDefaultZone(t4);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((t5 & 2u) == 0u)
            {
                ecx = t6;
                edx = t7;
                edi = t4;
            }
            else
            {
                ecx = t6;
                edx = t7;
                edi = t4;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (YkWndSearchList_do_search_menu_get_string_id_shared_step(arg1, edi, &pnx_callee_eax), pnx_callee_eax);
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
            }
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 0u)
            {
                eax = esi + 2u;
                esi = esi + 2u;
                goto L_1020a700;
            }
            eax = esi + 2u;
        }
    }
    return (uint32_t)(eax);
}
