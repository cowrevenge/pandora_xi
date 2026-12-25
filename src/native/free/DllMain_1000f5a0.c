/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000f5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DllMain_1000f5a0.h"
#include "operator_delete_10311bf0.h"

uint32_t DllMain(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1000f5b2u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f5b2;
    case 0x1000f650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f650;
    case 0x1000f654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f654;
    case 0x1000f662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f662;
    case 0x1000f667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f667;
    case 0x1000f66au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f66a;
    case 0x1000f66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f66e;
    case 0x1000f6acu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6ac;
    case 0x1000f6b4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6b4;
    case 0x1000f6beu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6be;
    case 0x1000f6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6c2;
    case 0x1000f6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6c9;
    case 0x1000f6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6cf;
    case 0x1000f6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6df;
    case 0x1000f6e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6e4;
    case 0x1000f6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6e7;
    case 0x1000f6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f6eb;
    case 0x1000f710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f710;
    case 0x1000f728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f728;
    case 0x1000f730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f730;
    case 0x1000f738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f738;
    case 0x1000f747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f747;
    case 0x1000f749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f749;
    case 0x1000f75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f75e;
    case 0x1000f767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000f767;
    default: break;
    }
E_1000f5a0:
    if (arg2 != 1u) goto L_1000f6ac;
E_1000f5b2:
    t1 = (XI_GLOBAL(uint32_t, 0x10329184u));
    XI_GLOBAL(uint32_t, 0x10456760u) = (uint32_t)(0x1034f2a8u);
;
    XI_GLOBAL(uint32_t, 0x103d3c80u) = (uint32_t)(0x104566f0u);
;
    XI_GLOBAL(uint32_t, 0x104566f0u) = (uint32_t)(0x84u);
;
    XI_GLOBAL(uint32_t, 0x10456754u) = (uint32_t)(0x300u);
;
    XI_GLOBAL(uint32_t, 0x10456700u) = (uint32_t)(0x10350000u);
;
    XI_GLOBAL(uint32_t, 0x104566f8u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x104566fcu) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x104566f4u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x10456704u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456708u) = (uint32_t)(0u);
;
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1045670cu));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), 0x10456724u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), 0x1045673cu);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = (XI_GLOBAL(uint32_t, 0x10456700u));
    XI_GLOBAL(uint32_t, 0x10456758u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1045675cu) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10456764u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1045676cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456768u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456770u) = (uint32_t)(0u);
;
    if (t11 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        esi = t11;
E_1000f650:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1000f66e;
L_1000f654: ;
E_1000f654:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x104566f0u)) != 0x64u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
E_1000f667:
            esi = esi + 0x24u;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
E_1000f662:
            esi = esi + 0x1cu;
        }
E_1000f66a:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_1000f654;
    }
L_1000f66e: ;
E_1000f66e:
    t15 = (XI_GLOBAL(uint32_t, 0x10329ae8u));
    t16 = (XI_GLOBAL(uint32_t, 0x10329aecu));
    XI_GLOBAL(uint32_t, 0x103d3c70u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10329ae4u)));
;
    t17 = (XI_GLOBAL(uint32_t, 0x10329af0u));
    XI_GLOBAL(uint32_t, 0x103d3c74u) = (uint32_t)(t15);
;
    XI_GLOBAL(uint32_t, 0x103d3c78u) = (uint32_t)(t16);
;
    XI_GLOBAL(uint32_t, 0x103d3c7cu) = (uint32_t)(t17);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329180u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!DisableThreadLibraryCalls */
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1000f6ac: ;
E_1000f6ac:
    if (arg2 == 0u)
    {
E_1000f6b4:
        if ((XI_GLOBAL(uint32_t, 0x10456700u)) == 0u)
        {
            eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            esi = (XI_GLOBAL(uint32_t, 0x10456700u));
E_1000f6be:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                goto L_1000f6eb;
            }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
L_1000f6c2: ;
E_1000f6c2:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_1000f6c9:
                *out_eax = eax;
                *out_edx = edx;
                t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(eax));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
E_1000f6cf:
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x104566f0u)) != 0x64u)
            {
                eax = t22;
                ecx = t23;
                edx = t24;
E_1000f6e4:
                esi = esi + 0x24u;
            }
            else
            {
                eax = t22;
                ecx = t23;
                edx = t24;
E_1000f6df:
                esi = esi + 0x1cu;
            }
E_1000f6e7:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_1000f6c2;
        }
L_1000f6eb: ;
E_1000f6eb:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t25 = (XI_GLOBAL(uint32_t, 0x103292f4u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t25), 0x10u, 0u, 0u, 0u, 1u, 0x1045670cu);   /* kernel32.dll!DeleteCriticalSection */
        t27 = (*out_ecx);
        t28 = (*out_edx);
        *out_edx = t28;
        t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t25), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t27), 0x10456724u);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t25), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t30), 0x1045673cu);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10456770u)) == 0u)
        {
            ecx = t33;
            edx = t34;
            goto L_1000f728;
        }
        eax = t32;
        ecx = t33;
        esi = (XI_GLOBAL(uint32_t, 0x10456770u));
L_1000f710: ;
E_1000f710:
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = eax;
        *out_edx = t35;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t35));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        t40 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if (t39 != 0u)
        {
            eax = t40;
            ecx = t41;
            esi = t39;
            goto L_1000f710;
        }
        ecx = t41;
        edx = t42;
L_1000f728: ;
E_1000f728:
        if ((XI_GLOBAL(uint32_t, 0x10456708u)) != 0u)
        {
E_1000f730:
            if ((XI_GLOBAL(uint8_t, 0x1045675cu)) != 0u)
            {
E_1000f738:
                if ((XI_GLOBAL(uint32_t, 0x10456768u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10456768u));
                    edi = (XI_GLOBAL(uint32_t, 0x10329178u));
                }
                else
                {
                    edi = (XI_GLOBAL(uint32_t, 0x10329178u));
E_1000f747:
                    esi = 0u;
L_1000f749: ;
E_1000f749:
                    t43 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10456768u))));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t43));
                    t44 = (*out_ecx);
                    t45 = (*out_edx);
                    if (esi + 1u <= (XI_GLOBAL(uint32_t, 0x10456764u)))
                    {
                        edx = t45;
                        esi = esi + 1u;
                        goto L_1000f749;
                    }
                    eax = (XI_GLOBAL(uint32_t, 0x10456764u));
                    ecx = t44;
                }
E_1000f75e:
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456708u))));
            }
        }
    }
E_1000f767:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
