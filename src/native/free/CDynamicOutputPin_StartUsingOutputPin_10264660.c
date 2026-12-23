/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_StartUsingOutputPin_10264660.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t CDynamicOutputPin_StartUsingOutputPin(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10264691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10264691;
    case 0x102646aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102646aa;
    case 0x102646adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102646ad;
    case 0x102646d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102646d2;
    case 0x102646dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102646db;
    case 0x102646dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102646df;
    case 0x102646e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_102646e8;
    case 0x102646ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102646ec;
    case 0x102646fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102646fc;
    case 0x10264711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10264711;
    case 0x10264716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10264716;
    case 0x1026471bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026471b;
    case 0x10264722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10264722;
    case 0x1026473au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026473a;
    case 0x1026473fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026473f;
    case 0x10264748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10264748;
    case 0x1026475du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026475d;
    case 0x10264764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10264764;
    default: break;
    }
E_10264660:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327c98u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xa4u)));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_10264691:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (196)) != 2u)
    {
        eax = xi_ld32(self + (196));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
        ebp = (XI_GLOBAL(uint32_t, 0x10329188u));
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102646ec;
    }
    eax = xi_ld32(self + (196));
    ebp = (XI_GLOBAL(uint32_t, 0x10329188u));
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
L_102646aa: ;
E_102646aa:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xa4u)));
E_102646ad:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    t4 = xi_ld32(self + (188));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    t5 = xi_ld32(self + (208));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    *out_eax = t4;
    *out_ecx = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c0u)), 0x10u, 0u, 0u, 0u, 4u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), 0u, 0xffffffffu);   /* kernel32.dll!WaitForMultipleObjects */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102646d2:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u)));   /* kernel32.dll!EnterCriticalSection */
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    ebx = eax;
    eax = t9;
E_102646db:
    if (ebx != 0u) goto L_10264711;
E_102646df:
    if (xi_ld32(self + (196)) == 2u)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_102646aa;
    }
E_102646e8:
    ebx = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102646ec: ;
E_102646ec:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    t35 = xi_ld32(self + (204)) + 1u;
    xi_st32(self + (204), (uint32_t)(t35));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(ebx));
    t36 = (*out_edx);
    edx = t36;
E_102646fc:
    t37 = xi_ld32(pnx_sp0 + (-12));
    t38 = xi_ld32(pnx_sp0 + (-28));
    t39 = xi_ld32(pnx_sp0 + (-32));
    t40 = xi_ld32(pnx_sp0 + (-36));
    t41 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t37));
    *out_ebx = t38;
    *out_esi = t40;
    *out_edi = t41;
    *out_ebp = t39;
    *out_edx = edx;
    return 0u;
L_10264711: ;
E_10264711:
    if (ebx == 1u) goto L_1026475d;
E_10264716:
    if (ebx == 0xffffffffu) goto L_1026473a;
E_1026471b:
    t12 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t12));
    t13 = (*out_edx);
    edx = t13;
E_10264722:
    t14 = xi_ld32(pnx_sp0 + (-12));
    t15 = xi_ld32(pnx_sp0 + (-28));
    t16 = xi_ld32(pnx_sp0 + (-32));
    t17 = xi_ld32(pnx_sp0 + (-36));
    t18 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_ebx = t15;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    *out_edx = edx;
    return 0x8000ffffu;
L_1026473a: ;
E_1026473a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t19 = AmGetLastErrorToHResult();
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1026473f:
    t21 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t21));
    t22 = (*out_edx);
    edx = t22;
    esi = eax;
E_10264748:
    t23 = xi_ld32(pnx_sp0 + (-12));
    t24 = xi_ld32(pnx_sp0 + (-28));
    t25 = xi_ld32(pnx_sp0 + (-32));
    t26 = xi_ld32(pnx_sp0 + (-36));
    t27 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t23));
    *out_ebx = t24;
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    *out_edx = edx;
    return esi;
L_1026475d: ;
E_1026475d:
    t28 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t28));
    *out_edx = t28;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t28));
    t29 = (*out_edx);
    edx = t29;
E_10264764:
    t30 = xi_ld32(pnx_sp0 + (-12));
    t31 = xi_ld32(pnx_sp0 + (-28));
    t32 = xi_ld32(pnx_sp0 + (-32));
    t33 = xi_ld32(pnx_sp0 + (-36));
    t34 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t30));
    *out_ebx = t31;
    *out_esi = t33;
    *out_edi = t34;
    *out_ebp = t32;
    *out_edx = edx;
    return 0x80040223u;
    return eax;
}
