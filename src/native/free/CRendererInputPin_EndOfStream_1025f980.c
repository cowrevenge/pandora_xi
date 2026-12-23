/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_EndOfStream_1025f980.h"

uint32_t CRendererInputPin_EndOfStream(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_14;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103277e0u));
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
    t10 = xi_ld32(XI_PTR(unsigned char *, t3) + (-12));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_eax = t10;
    *out_edx = t9;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (56))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3 - 0xcu));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
        esi = t2;
        edi = t8;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t11;
        ebx = t3;
        esi = t2;
        edi = t8;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (204))) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (204));
        t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (204))) + (0));
        pnx_esp = pnx_sp0_src - 0x20u;
        t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if ((int32_t)t16 < 0)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            ebp = t16;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t19 = pnx_gcall_at(pnx_esp, 0x10262f40u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
            ebp = t19;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = (XI_GLOBAL(uint32_t, 0x10329188u));
    pnx_esp = pnx_sp0_src - 0x20u;
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t22), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!LeaveCriticalSection */
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_edx = t25;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t22), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(esi));
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-12));
    t28 = xi_ld32(pnx_sp0 + (-20));
    t29 = xi_ld32(pnx_sp0 + (-24));
    t30 = xi_ld32(pnx_sp0 + (-28));
    t31 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t27));
    *out_ebx = t28;
    *out_esi = t30;
    *out_edi = t31;
    *out_ebp = t29;
    *out_edx = t26;
    return ebp;
    return eax;
}
