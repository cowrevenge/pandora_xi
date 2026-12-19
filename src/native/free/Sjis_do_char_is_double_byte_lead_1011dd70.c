/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_do_char_is_double_byte_lead_1011dd70.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t Sjis_do_char_is_double_byte_lead(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    if ((int32_t)arg3 > 0) goto L_1011dd86;
    return 0xffffffffu;
L_1011dd86: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg1 != 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1011dba0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1011dc00u));
        loc_c = 0x1011dba0u;
        loc_8 = 0x1011dc00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1011db40u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1011dcc0u));
        loc_c = 0x1011db40u;
        loc_8 = 0x1011dcc0u;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (0)) == 0u)
    {
        ebx = 0u;
        goto L_1011de1f;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    esi = arg4;
    loc_4 = 0u;
L_1011ddc0: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-28)));
    t1 = (char_is_double_byte_lead(esi, 0u, ecx, edx, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        ebp = t1;
        edi = ebp;
    }
    else
    {
        ecx = t5;
        edx = t6;
        ebp = t1;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(esi));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        edi = t7;
    }
    if ((int32_t)(ebp + ebx) >= (int32_t)arg3) goto L_1011de31;
    ecx = ebp + ebx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + ebx));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    fn_10312090(arg2 + ebx, esi, edi, arg2 + ebx, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    t9 = ebp + xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t9));
    if (xi_ld8(XI_PTR(unsigned char *, arg4 + t9)) != 0u)
    {
        ecx = arg4;
        edx = t8;
        ebx = ebx + edi;
        esi = arg4 + t9;
        loc_4 = t9;
        goto L_1011ddc0;
    }
    ebx = ebx + edi;
L_1011de1f: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + ebx), (uint8_t)(0u));
    return ebx;
L_1011de31: ;
    t10 = xi_ld32(pnx_sp0 + (-20));
    t11 = xi_ld32(pnx_sp0 + (-24));
    t12 = xi_ld32(pnx_sp0 + (-28));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t11;
    *out_edi = t12;
    *out_ebp = t10;
    return 0xffffffffu;
    return 0u;
}
