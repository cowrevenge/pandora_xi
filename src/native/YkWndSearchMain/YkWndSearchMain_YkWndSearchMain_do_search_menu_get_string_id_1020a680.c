/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "search_menu_get_string_id_1020a3e0.h"
#include "search_return_constant_indirect_1020a400.h"

uint32_t YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id(struct YkWndSearchMain *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (search_return_constant_indirect(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if ((int32_t)(uint16_t)t1 <= 0)
    {
        eax = t1;
        goto L_1020a6c7;
    }
    ecx = t2;
    edx = t3;
    edi = (uint16_t)t1;
L_1020a697: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (search_menu_get_string_id(edx, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = in_edx;
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1020a6c2;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_1020a6c2;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
L_1020a6ac: ;
    if ((uint16_t)ecx == arg1) goto L_1020a6cd;
    ecx = (uint16_t)ecx;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) != 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        eax = eax + 2u;
        goto L_1020a6ac;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (2));
    eax = eax + 2u;
L_1020a6c2: ;
    if ((int32_t)(edx + 1u) < (int32_t)edi)
    {
        edx = edx + 1u;
        goto L_1020a697;
    }
L_1020a6c7: ;
    return 0xffffffffu;
L_1020a6cd: ;
    return edx;
    return eax;
}
