/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c6b68.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_finish_row_102c6b68.h"
#include "fn_10317270_10317270.h"
#include "inflateReset_102c3d20.h"
#include "inflate_102c3e9e.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_read_data_102c3c7d.h"
#include "png_reset_crc_102c3647.h"
#include "png_warning_102bca0a.h"

void png_read_finish_row(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c6b88u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c6b88;
    case 0x102c6b95u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c6b95;
    case 0x102c6bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102c6bb1;
    case 0x102c6bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102c6bc2;
    case 0x102c6c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102c6c05;
    case 0x102c6c2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102c6c2e;
    case 0x102c6c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c37;
    case 0x102c6c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c41;
    case 0x102c6c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c57;
    case 0x102c6c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c62;
    case 0x102c6c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c6a;
    case 0x102c6c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6c70;
    case 0x102c6cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6cb6;
    case 0x102c6cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6cc3;
    case 0x102c6cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6ccc;
    case 0x102c6cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6cce;
    case 0x102c6ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6ce9;
    case 0x102c6cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6cec;
    case 0x102c6d02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d02;
    case 0x102c6d11u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d11;
    case 0x102c6d15u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d15;
    case 0x102c6d1fu: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d1f;
    case 0x102c6d24u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d24;
    case 0x102c6d2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d2d;
    case 0x102c6d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d39;
    case 0x102c6d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d3e;
    case 0x102c6d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d46;
    case 0x102c6d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d54;
    case 0x102c6d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d5d;
    case 0x102c6d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d63;
    case 0x102c6d70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d70;
    case 0x102c6d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6d7e;
    case 0x102c6d83u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d83;
    case 0x102c6d8bu: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d8b;
    case 0x102c6d90u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d90;
    case 0x102c6d98u: eax = (*out_eax); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6d98;
    default: break;
    }
E_102c6b68:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (228)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (228)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (208)))
    {
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (228));
E_102c6b88:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (291)) == 0u)
        {
            eax = arg1 + 0xe4u;
            edx = in_edx;
            loc_4 = in_ebp;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_102c6c37;
        }
E_102c6b95:
        xi_st32(XI_PTR(unsigned char *, arg1) + (228), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (216)) + 1u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (232));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t3 = pnx_gcall_at(pnx_esp, 0x102c44f9u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), 0u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = in_ebx;
L_102c6bb1: ;
E_102c6bb1:
        xi_st8(XI_PTR(unsigned char *, arg1) + (292), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (292)) + 1u)));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (292)) >= 7u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102c6c37;
        }
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (292));
E_102c6bc2:
        t6 = xi_divu(xi_ld32(XI_PTR(unsigned char *, arg1) + (200)) + xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + (uint8_t)ebx * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x10342eacu + (uint8_t)ebx * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + (uint8_t)ebx * 4u)));
        t7 = xi_modu(xi_ld32(XI_PTR(unsigned char *, arg1) + (200)) + xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + (uint8_t)ebx * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x10342eacu + (uint8_t)ebx * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + (uint8_t)ebx * 4u)));
        t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (297));
        xi_st32(XI_PTR(unsigned char *, arg1) + (224), (uint32_t)(t6));
        t9 = ((t8 * t6 + 7u) >> 3u) + 1u;
        t10 = xi_ld8(XI_PTR(unsigned char *, arg1) + (112));
        xi_st32(XI_PTR(unsigned char *, arg1) + (220), (uint32_t)(t9));
        if ((t10 & 2u) != 0u)
        {
            eax = t6;
            ecx = (uint32_t)(uint8_t)ebx << 2u;
            edx = t9;
            goto L_102c6c2e;
        }
        ecx = (uint32_t)(uint8_t)ebx << 2u;
E_102c6c05:
        t11 = xi_divu(xi_ld32(XI_PTR(unsigned char *, arg1) + (204)) + xi_ld32(XI_PTR(unsigned char *, 0x10342f00u + ecx)) - xi_ld32(XI_PTR(unsigned char *, 0x10342ee4u + ecx)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10342f00u + ecx)));
        t12 = xi_modu(xi_ld32(XI_PTR(unsigned char *, arg1) + (204)) + xi_ld32(XI_PTR(unsigned char *, 0x10342f00u + ecx)) - xi_ld32(XI_PTR(unsigned char *, 0x10342ee4u + ecx)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10342f00u + ecx)));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (224));
        xi_st32(XI_PTR(unsigned char *, arg1) + (208), (uint32_t)(t11));
        if (t13 == 0u)
        {
            eax = t11;
            edx = t12;
            goto L_102c6bb1;
        }
        eax = t11;
        edx = t12;
L_102c6c2e: ;
E_102c6c2e:
        if ((uint8_t)ebx < 7u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102c6d7e;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102c6c37: ;
E_102c6c37:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (108)) & 0x20u) == 0u)
        {
E_102c6c41:
            xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(7))));
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(7));
L_102c6c57: ;
E_102c6c57:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (120)) == 0u)
            {
E_102c6c62:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == 0u)
                {
E_102c6c6a:
L_102c6c70: ;
E_102c6c70:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
                    *out_ecx = ecx;
                    pnx_esp = pnx_sp0_src - 0x8u;
                    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), ebx, in_edi, edx, in_esi, ebx, in_edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t14 = (*out_ecx);
                    t15 = (*out_edx);
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
                    *out_ecx = t14;
                    pnx_esp = pnx_sp0_src - 0x1cu;
                    *out_eax = (png_read_data(0u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, ebx, in_edi, t15, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                    *out_ecx = t16;
                    *out_edx = t17;
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t18 = (png_get_uint_32((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (268), (uint32_t)(t18));
                    *out_ecx = t19;
                    *out_edx = t20;
                    pnx_esp = pnx_sp0_src - 0x2cu;
                    t21 = (png_reset_crc(XI_CAST(uint32_t *, arg1), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t22 = (*out_ecx);
                    t23 = (*out_edx);
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x11cu));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
                    *out_ecx = t22;
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t24 = (png_crc_read(arg1, arg1 + 0x11cu, 4u, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t25 = (*out_ecx);
                    t26 = (*out_edx);
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10342e0cu));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1 + 0x11cu));
                    *out_edx = t26;
                    pnx_esp = pnx_sp0_src - 0x3cu;
                    t27 = fn_10317270(XI_CAST(unsigned char *, t25), arg1 + 0x11cu, 0x10342e0cu, 4u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if (t27 == 0u)
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    }
                    else
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
E_102c6cb6:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c7f04u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
                        *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                        t30 = (png_error(0u, arg1, 0x103c7f04u, ebx, in_edi, edx, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c7f04u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t31 = (*out_edx);
                        eax = t30;
                        ecx = 0x103c7f04u;
                        edx = t31;
                    }
E_102c6cc3:
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == 0u)
                    {
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        goto L_102c6c70;
                    }
E_102c6ccc:
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
E_102c6cce:
                t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
                t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (172));
                t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
                t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
                xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(t32));
                xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(t33));
                if (t35 <= t34)
                {
                    eax = t32;
                    ecx = t33;
                    edx = t34;
                }
                else
                {
                    eax = t32;
                    ecx = t33;
                    edx = t34;
E_102c6ce9:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(edx));
                }
E_102c6cec:
                t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t36));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
                *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                *out_eax = (png_crc_read(arg1, ecx, t36, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
                xi_st32(XI_PTR(unsigned char *, arg1) + (268), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) - t39));
                eax = t39;
                ecx = t37;
                edx = t38;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
E_102c6d02:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x74u));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t40 = inflate(arg1 + 0x74u, 1u, loc_14, 0u, edx, 0u, ebx, 0u, (pnx_esp - 0x10u), arg1 + 0x74u, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t41 = (*out_edx);
            if (t40 == 1u)
            {
                eax = t40;
                edx = t41;
                goto L_102c6d83;
            }
            eax = t40;
            edx = t41;
E_102c6d11:
            if (eax == 0u)
            {
                ecx = 1u;
            }
            else
            {
E_102c6d15:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (140)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
                }
                else
                {
E_102c6d1f:
                    eax = 0x103c94ecu;
                }
E_102c6d24:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
                *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t42 = (png_error(0u, arg1, eax, ebx, in_edi, edx, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t43 = (*out_edx);
                eax = t42;
                ecx = xi_ld32(pnx_sp0 + (-24));
                edx = t43;
            }
E_102c6d2d:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (132)) != 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_102c6c57;
            }
E_102c6d39:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c94d4u));
            loc_18 = 0x103c94d4u;
L_102c6d3e: ;
E_102c6d3e:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t44 = png_warning(0u, arg1, loc_18, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t45 = (*out_edx);
            eax = t44;
            ecx = xi_ld32(pnx_sp0 + (-24));
            edx = t45;
L_102c6d46: ;
E_102c6d46:
            xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) | 8u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) | 0x20u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(0u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_102c6d54:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != 0u) goto L_102c6d63;
E_102c6d5d:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (120)) == 0u) goto L_102c6d70;
L_102c6d63: ;
E_102c6d63:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c94bcu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = png_warning(0u, arg1, 0x103c94bcu, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t46 = (*out_edx);
        ecx = 0x103c94bcu;
        edx = t46;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102c6d70: ;
E_102c6d70:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x74u));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = inflateReset(arg1 + 0x74u, eax, (pnx_esp - 0x8u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) | 8u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_102c6d7e: ;
E_102c6d7e:
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_4;
    return;
L_102c6d83: ;
E_102c6d83:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (132)) == 0u) goto L_102c6d98;
E_102c6d8b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (120)) != 0u) goto L_102c6d98;
E_102c6d90:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == 0u)
    {
        ecx = 1u;
        goto L_102c6d46;
    }
L_102c6d98: ;
E_102c6d98:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c7ed8u));
    ecx = 1u;
    loc_18 = 0x103c7ed8u;
    goto L_102c6d3e;
}
