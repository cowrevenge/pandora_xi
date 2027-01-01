/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5f85.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_tIME_102c5f85.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_tIME_102c886d.h"
#include "png_warning_102bca0a.h"

void png_handle_tIME(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    case 0x102c5f99u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5f99;
    case 0x102c5fa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fa6;
    case 0x102c5fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fad;
    case 0x102c5fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fb2;
    case 0x102c5fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fb8;
    case 0x102c5fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fbd;
    case 0x102c5fceu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fce;
    case 0x102c5fd2u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fd2;
    case 0x102c5fd8u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fd8;
    case 0x102c5fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c5fdf;
    case 0x102c5ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102c5ffa;
    case 0x102c6030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102c6030;
    case 0x102c6033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102c6033;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x68u)) & 1u) goto L_102c5fce;
    E_102c5f99: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c92e0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (png_error(0u, in_df, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), arg1, 0x103c92e0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t1 = (*out_edx);
    ecx = 0x103c92e0u;
    edx = t1;
L_102c5fa6: ;
    E_102c5fa6: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    E_102c5fad: ;
        t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x68u), (uint32_t)(t2));
        eax = t2;
    }
    E_102c5fb2: ;
    if (arg3 == 7u) goto L_102c5fdf;
    E_102c5fb8: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c92c4u));
    loc_20 = 0x103c92c4u;
L_102c5fbd: ;
    E_102c5fbd: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = png_warning(0u, arg1, loc_20, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x28u), out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), reg_ebx, (*out_edi), t5, (*out_esi), reg_ebx, (*out_edi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_102c6030: ;
    E_102c6030: ;
L_102c6033: ;
    E_102c6033: ;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5fce: ;
    E_102c5fce: ;
    if (arg2 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102c5fa6;
    }
    E_102c5fd2: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 9u)) & 2u) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102c5fa6;
    }
    E_102c5fd8: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c92acu));
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_20 = 0x103c92acu;
    goto L_102c5fbd;
L_102c5fdf: ;
    E_102c5fdf: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t6 = (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 7u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_ecx = t7;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(7u)); t9 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), reg_ebx, (*out_edi), t8, (*out_esi), reg_ebx, (*out_edi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u) goto L_102c6033;
    eax = t9;
    ecx = t10;
    edx = t11;
    E_102c5ffa: ;
    t12 = xi_ld8(pnx_sp0 + (-6));
    xi_st8(pnx_sp0 + (-14), (uint8_t)((uint8_t)t12));
    t13 = xi_ld8(pnx_sp0 + (-7));
    xi_st8(pnx_sp0 + (-15), (uint8_t)((uint8_t)t13));
    t14 = xi_ld8(pnx_sp0 + (-8));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t14));
    t15 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-17), (uint8_t)((uint8_t)t15));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(xi_ld8(pnx_sp0 + (-10))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = png_get_uint_16((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (*out_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)t16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    png_set_tIME(0u, arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_edi, &pnx_callee_esi);
    goto L_102c6030;
    return;
}
