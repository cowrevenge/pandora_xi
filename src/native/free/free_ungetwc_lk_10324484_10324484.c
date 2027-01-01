/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324484.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ungetwc_lk_10324484_10324484.h"
#include "fn_10323bf7_10323bf7.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_getbuf_10323b8a_10323b8a.h"

uint32_t free_ungetwc_lk_10324484(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((uint16_t)arg1 == 0xffffu)
    {
        eax = in_eax;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
        goto L_103244a5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
    if ((eax & 0x80u) == 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    if ((eax & 2u) != 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
L_103244a5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        *out_edx = in_edx;
        free_getbuf_10323b8a(arg2, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        t1 = (*out_edx);
        edx = t1;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) & 0x40u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
        goto L_10324545;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u)) == 0xffffffffu)
    {
        ecx = 0x103d2c10u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u));
        ecx = (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, ecx + 4u)) & 0x80u) == 0u) goto L_10324545;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t2 = fn_10323bf7(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_ebp), reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x18u), arg1, &pnx_callee_eax, &reg_ecx, out_edx);
    t3 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        edx = t3;
        goto L_1032450b;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; *out_edx = edx; t4 = (free_errno_10319c89((pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, t4), (uint32_t)(0x2au));
    eax = t4;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10324503: ;
    eax = (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
L_10324507: ;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_ebp = loc_4;
    return eax;
L_1032450b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != xi_ld32(XI_PTR(unsigned char *, arg2 + 8u))) goto L_1032451c;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 4u)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10324503;
    }
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(eax + ecx));
L_1032451c: ;
    if (eax != 1u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2)) - 1u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2))), (uint8_t)((uint8_t)(arg1 >> 8u)));
        edx = (edx & 0xffffff00u) | (uint8_t)(arg1 >> 8u);
    }
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2)) - 1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2))), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, arg2 + 4u), (uint32_t)(eax + xi_ld32(XI_PTR(unsigned char *, arg2 + 4u))));
    t5 = (xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu)) & 0xefu) | 1u;
    xi_st32(XI_PTR(unsigned char *, arg2 + 0xcu), (uint32_t)(t5));
    eax = (t5 & 0xffff0000u) | (uint16_t)arg1;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10324507;
L_10324545: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != xi_ld32(XI_PTR(unsigned char *, arg2 + 8u))) goto L_10324557;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 4u)) != 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(ecx + 2u));
L_10324557: ;
    xi_st32(XI_PTR(unsigned char *, arg2 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2 + 4u)) + 2u));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2)) - 2u));
    t6 = (eax & 0xffffff00u) | (eax & 0xefu) | 1u;
    xi_st32(XI_PTR(unsigned char *, arg2 + 0xcu), (uint32_t)(t6));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2))), (uint16_t)((uint16_t)arg1));
    eax = (xi_ld32(XI_PTR(unsigned char *, arg2)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2))));
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    goto L_10324507;
    return 0u;
}
