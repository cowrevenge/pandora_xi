/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dffb9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear2D_102dffb9.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltLinear2D(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xf0u;
double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_d8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102dffdeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_102dffde;
    case 0x102dffe8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_102dffe8;
    case 0x102e0041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0041;
    case 0x102e0049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0049;
    case 0x102e006eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e006e;
    case 0x102e0080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e0080;
    case 0x102e0087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e0087;
    case 0x102e0096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e0096;
    case 0x102e00bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e00ba;
    case 0x102e00c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e00c9;
    case 0x102e00cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e00cb;
    case 0x102e00dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e00da;
    case 0x102e0106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e0106;
    case 0x102e010fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e010f;
    case 0x102e011bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e011b;
    case 0x102e0122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0122;
    case 0x102e0136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0136;
    case 0x102e0145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0145;
    case 0x102e014cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e014c;
    case 0x102e015au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e015a;
    case 0x102e016au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e016a;
    case 0x102e0176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0176;
    case 0x102e0334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0334;
    case 0x102e0337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0337;
    case 0x102e0362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0362;
    case 0x102e0366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0366;
    case 0x102e036bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e036b;
    case 0x102e0392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e0392;
    default: break;
    }
E_102dffb9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328261u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102dffc3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)(self));
    if ((uint8_t)xi_ld32(self + (8)) == 3u)
    {
        eax = xi_ld32(self + (8));
        loc_10 = t1;
E_102dffe8:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(in_edi));
        t2 = ~(eax >> 0x11u) & 1u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        t3 = ~(eax >> 0x10u) & 1u;
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t3));
        *out_ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
        *out_edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
        *out_eax = xi_ld32(self + (4));
        *out_edx = in_edx;
        t4 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
        t5 = pnx_gcall_at(pnx_esp, 0x102dfeb9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        t7 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
        *out_ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
        *out_edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188));
        *out_eax = xi_ld32(self + (4));
        *out_edx = t6;
        t8 = xi_ld32(self + (4));
        pnx_esp = pnx_sp0_src - 0xe4u;
        t9 = pnx_gcall_at(pnx_esp, 0x102dfeb9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
        if (xi_ld32(pnx_sp0 + (-52)) == 0u)
        {
            eax = t9;
            ecx = xi_ld32(pnx_sp0 + (-228));
            edx = t10;
            loc_14 = t9;
            loc_18 = 0u;
            loc_20 = 0u;
            goto L_102e0366;
        }
        eax = t9;
        ecx = xi_ld32(pnx_sp0 + (-228));
        edx = t10;
        loc_14 = t9;
E_102e0041:
        if (eax == 0u)
        {
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_102e0366;
        }
E_102e0049:
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t11 << 4u));
        *out_eax = t11 << 4u;
        pnx_esp = pnx_sp0_src - 0xd8u;
        t12 = Allocator_Generic(t11 << 4u, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        if (t12 == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-228));
            edx = t13;
E_102e0080:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            eax = 0u;
            loc_24 = 0u;
        }
        else
        {
            eax = t12;
            ecx = xi_ld32(pnx_sp0 + (-228));
            edx = t13;
            ebx = t11;
            loc_18 = t12;
E_102e006e:
            xi_st32(pnx_sp0 + (-228), (uint32_t)(0x102d2a17u));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
            *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
            *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, ebx, edx, (pnx_sp0_src - 0xe4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
            eax = t16;
            ecx = t14;
            edx = t15;
            loc_24 = t16;
        }
E_102e0087:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = eax;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_102e0366;
        }
        loc_18 = eax;
E_102e0096:
        t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184)) << 1u;
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t17 << 4u));
        *out_eax = t17 << 4u;
        pnx_esp = pnx_sp0_src - 0xd8u;
        t18 = Allocator_Generic(t17 << 4u, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        if (t18 == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-228));
            edx = t19;
E_102e00c9:
            eax = 0u;
        }
        else
        {
            eax = t18;
            ecx = xi_ld32(pnx_sp0 + (-228));
            edx = t19;
            ebx = t17;
            loc_20 = t18;
E_102e00ba:
            xi_st32(pnx_sp0 + (-228), (uint32_t)(0x102d2a17u));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
            *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
            *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, ebx, edx, (pnx_sp0_src - 0xe4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = xi_ld32(pnx_sp0 + (-32));
            ecx = t20;
            edx = t21;
        }
E_102e00cb:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_20 = eax;
            goto L_102e0366;
        }
        loc_20 = eax;
E_102e00da:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)) == 0u)
        {
            eax = xi_ld32(self + (4));
            ecx = xi_ld32(self + (0));
        }
        else
        {
            ebx = eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184)) * 0x10u;
            loc_30 = eax;
E_102e0106:
            t22 = xi_ld32(pnx_sp0 + (-20)) + 8u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edi = t22;
            loc_2c = 0u;
            loc_28 = 0xffffffffu;
            loc_1c = 0xffffffffu;
            loc_3c = t22;
L_102e010f: ;
E_102e010f:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (-8)) != loc_28)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
E_102e011b:
                if (eax == loc_1c)
                {
                    ecx = loc_1c;
E_102e0136:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(ecx));
                    loc_28 = ecx;
                    loc_1c = 0xffffffffu;
                    t24 = ebx;
                    ebx = loc_30;
                    loc_30 = t24;
                }
                else
                {
E_102e0122:
                    xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_30));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(loc_30));
                    t23 = (*out_edx);
                    edx = t23;
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                }
            }
E_102e0145:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != loc_1c)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_102e014c:
                xi_st32(pnx_sp0 + (-228), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
                t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(ebx));
                t26 = (*out_edx);
                edx = t26;
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
            }
E_102e015a:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4184)) == 0u)
            {
                loc_38 = 0u;
            }
            else
            {
E_102e016a:
                t27 = xi_ld32(pnx_sp0 + (-36));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t27));
                eax = xi_ld32(pnx_sp0 + (-52)) + 8u;
                loc_38 = 0u;
                loc_40 = t27;
L_102e0176: ;
E_102e0176:
                d28 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                d29 = xi_fr(pnx_fcw, d28 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d29));
                d30 = xi_fr(pnx_fcw, d28 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d30));
                d31 = xi_fr(pnx_fcw, d28 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d31));
                d32 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                d33 = xi_fr(pnx_fcw, d32 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                d34 = xi_fr(pnx_fcw, d32 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                d35 = xi_fr(pnx_fcw, d28 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d33));
                d36 = xi_fr(pnx_fcw, d32 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d36));
                d37 = xi_fr(pnx_fcw, d32 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d37));
                d38 = (double)(float)xi_fr(pnx_fcw, d34 + (double)(float)d29);
                xi_stf32(pnx_sp0 + (-132), (float)((float)d38));
                d39 = (double)(float)xi_fr(pnx_fcw, (double)(float)d33 + (double)(float)d30);
                xi_stf32(pnx_sp0 + (-128), (float)((float)d39));
                d40 = (double)(float)xi_fr(pnx_fcw, (double)(float)d36 + (double)(float)d31);
                xi_stf32(pnx_sp0 + (-124), (float)((float)d40));
                d41 = xi_fr(pnx_fcw, d38 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
                xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d41));
                d42 = xi_fr(pnx_fcw, d39 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
                xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d42));
                d43 = xi_fr(pnx_fcw, d40 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
                xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d43));
                d44 = xi_fr(pnx_fcw, (double)(float)d37 + d35);
                d45 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                d46 = xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                d47 = xi_fr(pnx_fcw, d44 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
                xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d46));
                d48 = xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d48));
                d49 = xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d49));
                d50 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                d51 = xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                d52 = xi_fr(pnx_fcw, d45 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 + 1u));
                d53 = xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d53));
                d54 = xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d54));
                d55 = xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d55));
                d56 = (double)(float)xi_fr(pnx_fcw, d51 + (double)(float)d46);
                xi_stf32(pnx_sp0 + (-116), (float)((float)d56));
                d57 = (double)(float)xi_fr(pnx_fcw, (double)(float)d53 + (double)(float)d48);
                xi_stf32(pnx_sp0 + (-112), (float)((float)d57));
                d58 = (double)(float)xi_fr(pnx_fcw, (double)(float)d54 + (double)(float)d49);
                xi_stf32(pnx_sp0 + (-108), (float)((float)d58));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 + 0x10u));
                d59 = xi_fr(pnx_fcw, d56 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d59));
                d60 = xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d60));
                d61 = xi_fr(pnx_fcw, d58 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d61));
                d62 = xi_fr(pnx_fcw, (double)(float)d55 + d52);
                d63 = xi_fr(pnx_fcw, d62 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                d64 = (double)(float)xi_fr(pnx_fcw, (double)(float)d59 + (double)(float)d41);
                xi_stf32(pnx_sp0 + (-212), (float)((float)d64));
                d65 = (double)(float)xi_fr(pnx_fcw, (double)(float)d60 + (double)(float)d42);
                xi_stf32(pnx_sp0 + (-208), (float)((float)d65));
                d66 = (double)(float)xi_fr(pnx_fcw, (double)(float)d61 + (double)(float)d43);
                xi_stf32(pnx_sp0 + (-204), (float)((float)d66));
                d67 = (double)(float)xi_fr(pnx_fcw, d63 + d47);
                xi_stf32(pnx_sp0 + (-200), (float)((float)d67));
                t68 = xi_ld32(pnx_sp0 + (-68));
                esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-212));
                edi = loc_40;
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                if (loc_38 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (4))) + (4184)))
                {
                    eax = eax + 0x10u;
                    edi = loc_3c;
                    loc_38 = loc_38 + 1u;
                    loc_40 = loc_40 + 0x10u;
                    goto L_102e0176;
                }
                edx = loc_38 + 1u;
                edi = loc_3c;
                loc_38 = loc_38 + 1u;
E_102e0334:
                esi = xi_ld32(pnx_sp0 + (-68));
            }
E_102e0337:
            t69 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(t69));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(loc_2c));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4))), (uint32_t)(uintptr_t)(loc_2c), 0u, (uint32_t)(uintptr_t)(t69));
            t70 = (*out_edx);
            t71 = xi_ld32(pnx_sp0 + (-44)) + 1u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t71));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi + 0x10u));
            if (t71 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4188)))
            {
                edx = t70;
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = t71;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_3c = edi + 0x10u;
                edi = edi + 0x10u;
                goto L_102e010f;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            ecx = t71;
            edx = t70;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
E_102e0362:
        esi = 0u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e036b: ;
E_102e036b:
        t72 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t72));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe0u);
        t73 = operator_delete(t72, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        t76 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t76));
        pnx_esp = pnx_sp0_src - 0xe4u;
        t77 = operator_delete(t76, (pnx_sp0_src - 0xdcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t78 = (*out_ecx);
        t79 = (*out_edx);
        t80 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t80));
        pnx_esp = pnx_sp0_src - 0xe8u;
        t81 = operator_delete(t80, (pnx_sp0_src - 0xe0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t82 = (*out_ecx);
        t83 = (*out_edx);
        t84 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t84));
        pnx_esp = pnx_sp0_src - 0xecu;
        *out_eax = operator_delete(t84, (pnx_sp0_src - 0xe4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t85 = (*out_edx);
        eax = esi;
        edx = t85;
        ebx = xi_ld32(pnx_sp0 + (-220));
        edi = xi_ld32(pnx_sp0 + (-224));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
    }
    else
    {
        loc_10 = t1;
E_102dffde:
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_d8 = in_esi;
    }
E_102e0392:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_10));
    *out_ebx = ebx;
    *out_esi = loc_d8;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e0366: ;
E_102e0366:
    esi = 0x8007000eu;
    goto L_102e036b;
    return eax;
}
