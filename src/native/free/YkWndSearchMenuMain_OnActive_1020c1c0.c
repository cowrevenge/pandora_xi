/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnActive_1020c1c0.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "search_menu_get_string_id_1020a3e0.h"

uint32_t YkWndSearchMenuMain_OnActive(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int16_t)arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    edx = t1;
    t2 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id(XI_CAST(struct YkWndSearchMain *, in_ecx), t2, t2, in_ecx, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = in_edx;
    if ((int32_t)t3 < 0) goto L_1020c242;
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t6 = (search_menu_get_string_id(eax, &pnx_callee_eax), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    if (t6 == 0u) goto L_1020c22d;
    eax = t6;
    ecx = t7;
    edx = t8;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1020c22d;
    ebx = arg3;
    ebp = arg2;
    esi = in_esi;
    edi = eax;
L_1020c202: ;
    t9 = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t10 = FFWCaSetQueryDefaultZone(t9);
    t11 = in_ecx;
    t12 = in_edx;
    if ((t10 & 2u) == 0u)
    {
        ecx = t11;
        edx = t12;
        esi = t9;
    }
    else
    {
        ecx = t11;
        edx = t12;
        esi = t9;
        if ((int32_t)ebx > 0)
        {
            xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)((uint16_t)esi));
            ebx = ebx - 1u;
            ebp = ebp + 2u;
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) != 0u)
    {
        eax = edi + 2u;
        edi = edi + 2u;
        goto L_1020c202;
    }
L_1020c231: ;
    if ((int32_t)ebx > 0)
    {
        xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)(0xffffu));
    }
    return arg2;
L_1020c22d: ;
    ebx = arg3;
    ebp = arg2;
    goto L_1020c231;
L_1020c242: ;
    return 0u;
    return eax;
}
