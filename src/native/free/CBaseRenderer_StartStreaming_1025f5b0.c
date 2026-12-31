/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_StartStreaming_1025f5b0.h"

uint32_t CBaseRenderer_StartStreaming(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t3;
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
    case 0x1025f5efu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f5ef;
    case 0x1025f60bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1025f60b;
    case 0x1025f62au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1025f62a;
    case 0x1025f632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025f632;
    case 0x1025f63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, machine_edi - 0x94u); goto E_1025f63c;
    default: break;
    }
E_1025f5b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327758u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (100)) == 1u)
    {
        eax = 1u;
        ecx = xi_ld32(self + (100));
        edx = t2;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1025f63c;
    }
    ecx = xi_ld32(self + (100));
    edx = t2;
E_1025f5ef:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(self + (100), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032940cu)), 0x10u, 0u, 0u, 0u, 1u, 1u);   /* winmm.dll!timeBeginPeriod */
    t3 = (*out_edx);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld32(self + (108)) != 0u)
    {
        eax = xi_ld32(self + (108));
        edx = xi_ld32(self + (0));
        goto L_1025f62a;
    }
    eax = xi_ld32(self + (108));
    edx = xi_ld32(self + (0));
E_1025f60b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (96))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_edx = t6;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t7 = (*out_edx);
    t8 = xi_ld32(pnx_sp0 + (-12));
    t9 = xi_ld32(pnx_sp0 + (-20));
    t10 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t8));
    *out_esi = t9;
    *out_edi = t10;
    *out_edx = t7;
    return t4;
L_1025f62a: ;
E_1025f62a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t11 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        ecx = t12;
        edx = t13;
E_1025f632:
        t14 = xi_ld32(self + (84));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
        *out_eax = t14;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));   /* kernel32.dll!SetEvent */
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
L_1025f63c: ;
E_1025f63c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t18 = (*out_edx);
    t19 = xi_ld32(pnx_sp0 + (-12));
    t20 = xi_ld32(pnx_sp0 + (-20));
    t21 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_esi = t20;
    *out_edi = t21;
    *out_edx = t18;
    return 0u;
    return eax;
}
