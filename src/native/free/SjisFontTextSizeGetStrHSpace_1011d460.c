/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"
#include "Font_MeasureTextAll_1011d000.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_ctor_from_cstr_len_1018d330.h"
#include "XiString_dtor_1018d250.h"
#include "fn_10315210_10315210.h"

uint32_t SjisFontTextSizeGetStrHSpace(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
unsigned af;
    unsigned cf;
    uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, t1) + (0), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1) + (2), (uint16_t)(0u));
    if (arg1 == 0u) goto L_1011d51b;
    ebp = t1;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    arg_0x8 = (uint32_t)(0u);
    if ((uint8_t)t2 == 0u)
    {
        ecx = 0u;
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        ecx = 0u;
        edx = in_edx;
        esi = arg1;
L_1011d48b: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
        t3 = fn_10315210(0u, XI_CAST(unsigned char *, ecx), esi, 0xau, eax, ebx, esi, ebx, (pnx_sp0_src - 0x28u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0u)
        {
            edx = t5;
            ebx = t3;
            edi = ebx - esi;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            ebx = t3;
            edi = esi;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t6 = ~ecx - 1u;
            edi = t6;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x18u;
        XiString_ctor_from_cstr_len(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), esi, edi, edi, edx, esi, (pnx_sp0_src - 0x28u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), out_eax), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        *out_edx = t10;
        t11 = (Font_MeasureTextAll(t8, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t12 = (*out_edx);
        if ((int16_t)t11 <= (int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            edx = t12;
            xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)((uint16_t)eax));
        }
        if (ebx != 0u)
        {
            esi = ebx + 1u;
        }
        else
        {
            esi = edi + esi;
        }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t13 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        t15 = arg_0x8 + 1u;
        t16 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        arg_0x8 = (uint32_t)(t15);
        if ((uint8_t)t16 != 0u)
        {
            ecx = t15;
            edx = t14;
            goto L_1011d48b;
        }
        ecx = t15;
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
    }
    xi_st16(XI_PTR(unsigned char *, ebp) + (2), (uint16_t)((uint16_t)(ecx << 4u)));
    if ((int32_t)ecx <= 0)
    {
        eax = ecx << 4u;
    }
    else
    {
        eax = ecx << 4u;
        xi_st16(XI_PTR(unsigned char *, ebp) + (2), (uint16_t)((uint16_t)(eax + (ecx - 1u) * arg3)));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return (eax & 0xffffff00u) | 1u;
L_1011d51b: ;
    return in_eax & 0xffffff00u;
    return eax;
}
