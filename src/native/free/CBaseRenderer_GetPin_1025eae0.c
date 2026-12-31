/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025eae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_GetPin_1025eae0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CRendererInputPin_ctor_1025f8d0.h"

uint32_t CBaseRenderer_GetPin(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025eb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, machine_edi - 0xc4u); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025eb1c;
    case 0x1025eb39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025eb39;
    case 0x1025eb42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025eb42;
    case 0x1025eb60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025eb60;
    case 0x1025eb74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025eb74;
    case 0x1025eb76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025eb76;
    case 0x1025eb81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi - 0xc4u); goto E_1025eb81;
    case 0x1025eb9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025eb9e;
    case 0x1025eba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025eba4;
    case 0x1025ebcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1025ebcd;
    default: break;
    }
E_1025eae0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327673u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        goto L_1025eb39;
    }
    eax = arg_0x4;
    ecx = t2;
    edx = t3;
E_1025eb1c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t4 = (*out_edx);
    t5 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t5));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return 0u;
L_1025eb39: ;
E_1025eb39:
    if (xi_ld32(self + (120)) != 0u)
    {
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_1025ebcd;
    }
E_1025eb42:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xe0u));
    arg_0x4 = (uint32_t)(0u);
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = Allocator_Generic(0xe0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    if (t6 == 0u)
    {
        ecx = t7;
        edx = t8;
E_1025eb74:
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t8;
E_1025eb60:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10385e28u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t9 = (uint32_t)(uintptr_t)((CRendererInputPin_ctor(eax, (uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x10385e28u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1025eb76:
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    xi_st32(self + (120), (uint32_t)(eax));
    if (eax != 0u) goto L_1025eb9e;
E_1025eb81:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t12 = (*out_edx);
    t13 = xi_ld32(pnx_sp0 + (-12));
    t14 = xi_ld32(pnx_sp0 + (-24));
    t15 = xi_ld32(pnx_sp0 + (-28));
    t16 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t13));
    *out_ebx = t14;
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t12;
    return 0u;
L_1025eb9e: ;
E_1025eb9e:
    if ((int32_t)arg_0x4 >= 0)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_1025ebcd;
    }
E_1025eba4:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(self + (120), (uint32_t)(0u));
    *out_edx = t20;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t21 = (*out_edx);
    t22 = xi_ld32(pnx_sp0 + (-12));
    t23 = xi_ld32(pnx_sp0 + (-24));
    t24 = xi_ld32(pnx_sp0 + (-28));
    t25 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t22));
    *out_ebx = t23;
    *out_esi = t24;
    *out_edi = t25;
    *out_edx = t21;
    return 0u;
L_1025ebcd: ;
E_1025ebcd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
    t26 = xi_ld32(self + (120));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u))));   /* kernel32.dll!LeaveCriticalSection */
    t27 = (*out_edx);
    t28 = xi_ld32(pnx_sp0 + (-12));
    t29 = xi_ld32(pnx_sp0 + (-24));
    t30 = xi_ld32(pnx_sp0 + (-28));
    t31 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t28));
    *out_ebx = t29;
    *out_esi = t30;
    *out_edi = t31;
    *out_edx = t27;
    return t26;
    return eax;
}
