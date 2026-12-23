/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Receive_1025f1b0.h"

uint32_t CBaseRenderer_Receive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025f1ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025f1dd;
    case 0x1025f1e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025f1e5;
    case 0x1025f1f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025f1f5;
    case 0x1025f209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1025f209;
    case 0x1025f210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f210;
    case 0x1025f220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f220;
    case 0x1025f22fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi - 0x7cu); goto E_1025f22f;
    case 0x1025f232u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1025f232;
    case 0x1025f237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f237;
    case 0x1025f24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f24e;
    case 0x1025f25fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1025f25f;
    case 0x1025f262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f262;
    case 0x1025f271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f271;
    case 0x1025f27bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f27b;
    case 0x1025f27du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1025f27d;
    case 0x1025f284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f284;
    case 0x1025f288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f288;
    case 0x1025f290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f290;
    case 0x1025f297u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f297;
    case 0x1025f2a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2a7;
    case 0x1025f2b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi - 0x7cu); goto E_1025f2b6;
    case 0x1025f2b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2b9;
    case 0x1025f2c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2c6;
    case 0x1025f2d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2d9;
    case 0x1025f2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2e0;
    case 0x1025f2e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f2e7;
    case 0x1025f2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi - 0x94u); goto E_1025f2ee;
    case 0x1025f2f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1025f2f1;
    case 0x1025f2f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1025f2f6;
    case 0x1025f2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1025f2f8;
    case 0x1025f2fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1025f2fa;
    default: break;
    }
E_1025f1b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103276e0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (152))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1025f1dd:
    if ((int32_t)eax >= 0)
    {
E_1025f1f5:
        if (xi_ld32(self + (20)) != 1u)
        {
            eax = xi_ld32(self + (20));
            ebx = (XI_GLOBAL(uint32_t, 0x1032918cu));
            ebp = (XI_GLOBAL(uint32_t, 0x10329188u));
            loc_18 = in_ebx;
            loc_1c = in_ebp;
            loc_20 = in_esi;
            loc_24 = in_edi;
            goto L_1025f27d;
        }
        eax = xi_ld32(self + (20));
        ebx = (XI_GLOBAL(uint32_t, 0x1032918cu));
        ebp = (XI_GLOBAL(uint32_t, 0x10329188u));
E_1025f209:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t5 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t6 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
E_1025f210:
        xi_st32(self + (180), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
E_1025f220:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            goto L_1025f237;
        }
        eax = xi_ld32(self + (20));
E_1025f22f:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
        t11 = (*out_edx);
        edx = t11;
E_1025f232:
L_1025f2f8: ;
E_1025f2f8:
        eax = 0u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        ecx = eax;
E_1025f1e5:
        eax = -(eax + 0x7ffbfdd5u != 0u) & ecx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
E_1025f2fa:
    t49 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t49));
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return eax;
L_1025f237: ;
E_1025f237:
    xi_st32(self + (180), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));
    t12 = (*out_edx);
    edx = t12;
E_1025f24e:
    t13 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    t14 = xi_ld32(self + (0));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_eax = t14;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t15 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t13)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1025f25f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t18 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u))));
    t19 = (*out_ecx);
    eax = t18;
    ecx = t19;
E_1025f262:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    t20 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    *out_edx = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t20));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
E_1025f271:
    t23 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
    *out_eax = t23;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t23));   /* kernel32.dll!SetEvent */
    eax = t24;
E_1025f27b:
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_1025f27d: ;
E_1025f27d:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t25 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t26 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1025f284:
    if ((int32_t)eax >= 0)
    {
E_1025f290:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t28 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t29 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
E_1025f297:
        xi_st32(self + (180), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
E_1025f2a7:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(2u));
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
E_1025f2b9:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));
E_1025f2c6:
            t34 = xi_ld32(self + (108));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t34));
            t35 = xi_ld32(self + (0));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(3u));
            *out_eax = t34;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t36 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (168))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t34)));
            eax = t36;
E_1025f2d9:
            *out_edx = xi_ld32(self + (0));
            t37 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t38 = (*out_edx);
            edx = t38;
E_1025f2e0:
            *out_eax = xi_ld32(self + (0));
            t39 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t40 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (96))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            eax = t40;
E_1025f2e7:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t41 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t42 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (108))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
E_1025f2ee:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            ecx = t45;
            edx = t46;
E_1025f2f1:
            t47 = arg_0x4;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
            eax = t47;
            loc_28 = t47;
        }
        else
        {
            eax = xi_ld32(self + (20));
E_1025f2b6:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    loc_28 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu);
        }
E_1025f2f6:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_28));
        t48 = (*out_edx);
        edx = t48;
    }
    else
    {
E_1025f288:
        xi_st32(self + (180), (uint32_t)(0u));
    }
    goto L_1025f2f8;
    return eax;
}
