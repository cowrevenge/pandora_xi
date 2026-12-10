/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"
#include "search_menu_get_string_id_1020a3e0.h"

void YkWndSearchList_do_search_menu_get_string_id(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (search_menu_get_string_id(arg2, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            t5 = FFWCaSetQueryDefaultZone(t4);
            t6 = in_ecx;
            t7 = machine_edx;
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
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (YkWndSearchList_do_search_menu_get_string_id_shared_step(arg1, edi, &pnx_callee_eax), 0u);
                t8 = in_ecx;
                t9 = machine_edx;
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
    return;
}
