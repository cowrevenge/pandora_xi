/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_EndFlush_1025fac0.h"
#include "CBaseInputPin_EndFlush_10263840.h"

uint32_t CRendererInputPin_EndFlush(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327820u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (204)) + 0x7cu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    t3 = arg_0x4;
    t4 = (XI_GLOBAL(uint32_t, 0x1032918cu));
    arg_0x4 = (uint32_t)(t2);
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, t3) + (204)) + 0x94u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    *out_edx = t7;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t8));
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, t3) + (204));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    *out_edx = t9;
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (136))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 < 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebp = t12;
        esi = t2;
        edi = t8;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = t3;
        esi = t2;
        edi = t8;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x20u;
        t15 = CBaseInputPin_EndFlush(XI_CAST(unsigned char *, ecx), ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        ebp = t15;
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (XI_GLOBAL(uint32_t, 0x10329188u));
    pnx_esp = pnx_sp0_src - 0x20u;
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t18), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!LeaveCriticalSection */
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_edx = t21;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t18), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(esi));
    t22 = (*out_edx);
    t23 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t23));
    *out_edx = t22;
    return ebp;
    return eax;
}
