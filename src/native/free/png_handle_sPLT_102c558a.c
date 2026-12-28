/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c558a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_sPLT_102c558a.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_get_uint_16_102c4582.h"
#include "png_malloc_102c43fc.h"
#include "png_set_sPLT_102c892a.h"
#include "png_warning_102bca0a.h"

void png_handle_sPLT(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_2c;
    uint32_t loc_c;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c559du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c559d;
    case 0x102c55aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c55aa;
    case 0x102c55d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c55d0;
    case 0x102c55deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c55de;
    case 0x102c55e2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c55e2;
    case 0x102c55f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c55f8;
    case 0x102c5605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5605;
    case 0x102c560bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c560b;
    case 0x102c5610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5610;
    case 0x102c5620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5620;
    case 0x102c5643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5643;
    case 0x102c5651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5651;
    case 0x102c5659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5659;
    case 0x102c5661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5661;
    case 0x102c567cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c567c;
    case 0x102c567fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c567f;
    case 0x102c568eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c568e;
    case 0x102c56afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c56af;
    case 0x102c56ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c56dd;
    case 0x102c56f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c56f8;
    case 0x102c5723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102c5723;
    default: break;
    }
E_102c558a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        goto L_102c55de;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
E_102c559d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c8e00u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (png_error(0u, arg1, 0x103c8e00u, ebx, edi, in_edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), arg1, 0x103c8e00u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_edx);
    ecx = 0x103c8e00u;
    edx = t1;
L_102c55aa: ;
E_102c55aa:
    t6 = arg_0xc + 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = t6;
    t7 = arg_0xc;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t8 = png_malloc(ecx, XI_CAST(unsigned char *, arg1), t6, in_edi, ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    *out_ecx = t9;
    pnx_esp = pnx_sp0_src - 0x20u;
    t11 = (png_crc_read(arg1, t8, t7, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_ecx = t12;
    pnx_esp = pnx_sp0_src - 0x28u;
    t14 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), ebx, edi, t13, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0u)
    {
        ecx = t15;
        edx = t16;
        ebx = t7;
        edi = t8;
        goto L_102c55f8;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    edi = t8;
E_102c55d0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = png_free(0u, arg1, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
L_102c5723: ;
E_102c5723:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c55de: ;
E_102c55de:
    if ((eax & 4u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102c55aa;
    }
E_102c55e2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c8de8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t2 = png_warning(0u, arg1, 0x103c8de8u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t5, (*out_eax), ebx, edi, t4, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_102c5659: ;
E_102c5659:
    goto L_102c5723;
L_102c55f8: ;
E_102c55f8:
    xi_st8(XI_PTR(unsigned char *, ebx + edi), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = ebx + edi;
        esi = edi;
        goto L_102c560b;
    }
    eax = ebx + edi;
    esi = edi;
L_102c5605: ;
E_102c5605:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        esi = esi + 1u;
        goto L_102c5605;
    }
    esi = esi + 1u;
L_102c560b: ;
E_102c560b:
    if (esi + 1u <= eax)
    {
        esi = esi + 1u;
        goto L_102c5620;
    }
E_102c5610:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t17 = png_free(0u, arg1, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103c8dd0u));
    eax = t17;
    ecx = t18;
    edx = t19;
    loc_2c = 0x103c8dd0u;
L_102c5651: ;
E_102c5651:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = png_warning(0u, arg1, loc_2c, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    goto L_102c5659;
L_102c5620: ;
E_102c5620:
    t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t20));
    t21 = xi_divs(ebx + edi - esi - 1u, ((uint8_t)t20 != 8u) * 4u + 6u);
    t22 = xi_mods(ebx + edi - esi - 1u, ((uint8_t)t20 != 8u) * 4u + 6u);
    if (t22 == 0u)
    {
        eax = t21;
        ecx = ((uint8_t)t20 != 8u) * 4u + 6u;
        edx = t22;
        esi = esi + 1u;
        goto L_102c5661;
    }
    eax = t21;
    ecx = ((uint8_t)t20 != 8u) * 4u + 6u;
    edx = t22;
E_102c5643:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t23 = png_free(0u, arg1, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103c8db4u));
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_2c = 0x103c8db4u;
    goto L_102c5651;
L_102c5661: ;
E_102c5661:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax * 0xau));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax * 0xau;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t26 = png_malloc(ecx, XI_CAST(unsigned char *, arg1), eax * 0xau, xi_ld32(pnx_sp0 + (-32)), ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
        edx = t27;
        loc_c = t26;
    }
    else
    {
        loc_c = t26;
E_102c567c:
        arg_0xc = (uint32_t)(0u);
        ebx = 0u;
L_102c567f: ;
E_102c567f:
        if (xi_ld8(pnx_sp0 + (-16)) != 8u)
        {
            eax = arg_0xc;
            ecx = loc_c;
            edx = loc_c + arg_0xc;
E_102c56af:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t31 = png_get_uint_16(esi, (*out_edx), eax);
            t32 = (*out_ecx);
            t33 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, t33) + (0), (uint16_t)((uint16_t)t31));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 2u));
            *out_ecx = t32;
            *out_edx = t33;
            pnx_esp = pnx_sp0_src - 0x24u;
            t34 = png_get_uint_16(esi + 2u, (*out_edx), t31);
            t35 = (*out_ecx);
            t36 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, t36) + (2), (uint16_t)((uint16_t)t34));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 4u));
            *out_ecx = t35;
            *out_edx = t36;
            pnx_esp = pnx_sp0_src - 0x28u;
            t37 = png_get_uint_16(esi + 4u, (*out_edx), t34);
            t38 = (*out_ecx);
            t39 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, t39) + (4), (uint16_t)((uint16_t)t37));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 6u));
            *out_ecx = t38;
            *out_edx = t39;
            pnx_esp = pnx_sp0_src - 0x2cu;
            t40 = png_get_uint_16(esi + 6u, (*out_edx), t37);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
            esi = esi + 8u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            eax = arg_0xc;
            ecx = loc_c;
            edx = loc_c + arg_0xc;
E_102c568e:
            t28 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)t28));
            t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            xi_st16(XI_PTR(unsigned char *, edx) + (2), (uint16_t)((uint16_t)t29));
            t30 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
            xi_st16(XI_PTR(unsigned char *, edx) + (4), (uint16_t)((uint16_t)t30));
            eax = ((eax | t28 | t29 | t30) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (3));
            esi = esi + 4u;
        }
E_102c56dd:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        xi_st16(XI_PTR(unsigned char *, edx) + (6), (uint16_t)((uint16_t)eax));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t43 = png_get_uint_16(esi, (*out_edx), eax);
        t44 = (*out_edx);
        arg_0xc = (uint32_t)(arg_0xc + 0xau);
        xi_st16(XI_PTR(unsigned char *, t44) + (8), (uint16_t)((uint16_t)t43));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-8)))
        {
            ebx = ebx + 1u;
            esi = esi + 2u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_102c567f;
        }
        ecx = xi_ld32(pnx_sp0 + (-36));
        edx = t44;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_102c56f8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t45 = (png_set_sPLT(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 1u, ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0x1cu), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_ecx = t46;
    pnx_esp = pnx_sp0_src - 0x30u;
    t48 = png_free(0u, arg1, edi, (*out_eax), t47, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    t51 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x38u;
    *out_eax = png_free(0u, arg1, t51, (*out_eax), t50, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    goto L_102c5723;
}
