/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5b02.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_pHYs_102c5b02.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_pHYs_102c8432.h"
#include "png_warning_102bca0a.h"

void png_handle_pHYs(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_1c;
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
    switch (pnx_entry)
    {
    case 0x102c5b17u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b17;
    case 0x102c5b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b24;
    case 0x102c5b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b2a;
    case 0x102c5b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b2f;
    case 0x102c5b43u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b43;
    case 0x102c5b47u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b47;
    case 0x102c5b4eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b4e;
    case 0x102c5b52u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b52;
    case 0x102c5b58u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b58;
    case 0x102c5b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c5b5f;
    case 0x102c5b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5b7a;
    case 0x102c5b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5b9f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
        goto L_102c5b43;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    E_102c5b17: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c905cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t1 = (png_error(0u, 0u, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), arg1, 0x103c905cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    ecx = 0x103c905cu;
    edx = t2;
L_102c5b24: ;
    E_102c5b24: ;
    if (arg3 == 9u) goto L_102c5b5f;
    E_102c5b2a: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c9040u));
    loc_1c = 0x103c9040u;
L_102c5b2f: ;
    E_102c5b2f: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = png_warning(0u, arg1, loc_1c, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), reg_ebx, (*out_edi), t5, (*out_esi), reg_ebx, (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_102c5b9f: ;
    E_102c5b9f: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5b43: ;
    E_102c5b43: ;
    if ((eax & 4u) == 0u) goto L_102c5b4e;
    E_102c5b47: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c9028u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 0x103c9028u;
    goto L_102c5b2f;
L_102c5b4e: ;
    E_102c5b4e: ;
    if (arg2 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102c5b24;
    }
    E_102c5b52: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 8u)) & 0x80u) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102c5b24;
    }
    E_102c5b58: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c9010u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 0x103c9010u;
    goto L_102c5b2f;
L_102c5b5f: ;
    E_102c5b5f: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t6 = (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 9u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_ecx = t7;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(9u)); t9 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), reg_ebx, (*out_edi), t8, (*out_esi), reg_ebx, (*out_edi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        ecx = t10;
        edx = t11;
    E_102c5b7a: ;
        t12 = xi_ld8(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t13 = (png_get_uint_32((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = t14;
        { pnx_callee_eax = (*out_eax); t15 = (png_get_uint_32((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        png_set_pHYs(arg1, arg2, t15, xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)));
    }
    goto L_102c5b9f;
    return;
}
