/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_Alloc_10265500.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseAllocator_Alloc_10265270.h"
#include "CMemAllocator_ReallyFree_10265660.h"
#include "CMemAllocator_set_properties_fields_102639a0.h"

uint32_t CMemAllocator_Alloc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10265520u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10265520;
    case 0x10265525u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10265525;
    case 0x10265527u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10265527;
    case 0x10265547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10265547;
    case 0x10265563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265563;
    case 0x1026556cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1026556c;
    case 0x10265573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265573;
    case 0x1026557au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1026557a;
    case 0x1026558au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1026558a;
    case 0x10265593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265593;
    case 0x10265597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265597;
    case 0x102655b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102655b4;
    case 0x102655d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102655d3;
    case 0x102655ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102655dd;
    case 0x102655ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102655eb;
    case 0x10265608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265608;
    case 0x10265628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10265628;
    case 0x1026562fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1026562f;
    default: break;
    }
E_10265500:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327dd8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        eax = t1;
        loc_c = t1;
E_10265525:
        ebp = 0u;
    }
    else
    {
        eax = t1;
        loc_c = t1;
E_10265520:
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    }
E_10265527:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CBaseAllocator_Alloc((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        goto L_10265563;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
E_10265547:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
    t7 = (*out_edx);
    t8 = xi_ld32(pnx_sp0 + (-12));
    t9 = xi_ld32(pnx_sp0 + (-20));
    t10 = xi_ld32(pnx_sp0 + (-24));
    t11 = xi_ld32(pnx_sp0 + (-28));
    t12 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t8));
    *out_ebx = t9;
    *out_esi = t11;
    *out_edi = t12;
    *out_ebp = t10;
    *out_edx = t7;
    return edi;
L_10265563: ;
E_10265563:
    if (edi == 1u) goto L_1026562f;
E_1026556c:
    if (xi_ld32(self + (96)) != 0u)
    {
        eax = xi_ld32(self + (96));
E_10265573:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)(CMemAllocator_ReallyFree(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t13 = (*out_edx);
        edx = t13;
    }
E_1026557a:
    if ((int32_t)xi_ld32(self + (68)) <= 1)
    {
        ecx = xi_ld32(self + (68));
        edi = xi_ld32(self + (64)) + xi_ld32(self + (72));
    }
    else
    {
        ecx = xi_ld32(self + (68));
        edi = xi_ld32(self + (64)) + xi_ld32(self + (72));
E_1026558a:
        t14 = xi_divs(edi, ecx);
        t15 = xi_mods(edi, ecx);
        if (t15 == 0u)
        {
            edx = t15;
        }
        else
        {
            edx = t15;
E_10265593:
            edi = ecx + edi - edx;
            ecx = ecx - edx;
        }
    }
E_10265597:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1000u));
    t16 = xi_ld32(self + (56)) * edi;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329228u)), 0x10u, 0u, 0u, 0u, 4u, 0u, (uint32_t)(uintptr_t)(t16), 0x1000u, 4u);   /* kernel32.dll!VirtualAlloc */
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(self + (96), (uint32_t)(t17));
    if (t17 != 0u)
    {
        eax = t17;
        edx = t19;
        goto L_102655d3;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_102655b4: ;
E_102655b4:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
    t33 = (*out_edx);
    t34 = xi_ld32(pnx_sp0 + (-12));
    t35 = xi_ld32(pnx_sp0 + (-20));
    t36 = xi_ld32(pnx_sp0 + (-24));
    t37 = xi_ld32(pnx_sp0 + (-28));
    t38 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t34));
    *out_ebx = t35;
    *out_esi = t37;
    *out_edi = t38;
    *out_ebp = t36;
    *out_edx = t33;
    return 0x8007000eu;
L_102655d3: ;
E_102655d3:
    if ((int32_t)xi_ld32(self + (60)) >= (int32_t)xi_ld32(self + (56)))
    {
        ecx = xi_ld32(self + (60));
        goto L_10265628;
    }
    ecx = xi_ld32(self + (60));
    ebx = eax;
L_102655dd: ;
E_102655dd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x48u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t20 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_102655b4;
    }
    eax = t20;
E_102655eb:
    t23 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    t24 = ebx + xi_ld32(self + (72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t25 = (uint32_t)(uintptr_t)((CMemAllocator_set_properties_fields(XI_CAST(uint32_t *, eax), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t24, t23), 0u));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_102655b4;
    }
    eax = t25;
    edx = t27;
E_10265608:
    t28 = xi_ld32(self + (40));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t28));
    t29 = xi_ld32(self + (44));
    xi_st32(self + (40), (uint32_t)(eax));
    xi_st32(self + (44), (uint32_t)(t29 + 1u));
    t30 = xi_ld32(self + (60)) + 1u;
    t31 = xi_ld32(self + (56));
    t32 = xi_ld32(self + (60));
    xi_st32(self + (60), (uint32_t)(t30));
    if ((int32_t)(t32 + 1u) < (int32_t)t31)
    {
        eax = t30;
        ecx = t31;
        ebx = ebx + edi;
        goto L_102655dd;
    }
    eax = t30;
    ecx = t31;
L_10265628: ;
E_10265628:
    xi_st32(self + (76), (uint32_t)(0u));
L_1026562f: ;
E_1026562f:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
    t39 = (*out_edx);
    t40 = xi_ld32(pnx_sp0 + (-12));
    t41 = xi_ld32(pnx_sp0 + (-20));
    t42 = xi_ld32(pnx_sp0 + (-24));
    t43 = xi_ld32(pnx_sp0 + (-28));
    t44 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t40));
    *out_ebx = t41;
    *out_esi = t43;
    *out_edi = t44;
    *out_ebp = t42;
    *out_edx = t39;
    return 0u;
    return eax;
}
