/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_do_search_menu_get_string_id_1020e750.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "search_menu_get_string_id_1020a3e0.h"

uint32_t YkWndSearchMenuZone_do_search_menu_get_string_id(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (search_menu_get_string_id(arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edi = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edi = 0u;
        }
        else
        {
            esi = eax;
            edi = 0u;
L_1020e76c: ;
            t4 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            *out_ecx = t4;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = FFWCaSetQueryDefaultZone(t4);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((t5 & 2u) == 0u)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                ecx = t6;
                edx = t7;
                edi = edi + 1u;
            }
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 0u)
            {
                eax = esi + 2u;
                esi = esi + 2u;
                goto L_1020e76c;
            }
        }
    }
    return edi;
    return eax;
}
