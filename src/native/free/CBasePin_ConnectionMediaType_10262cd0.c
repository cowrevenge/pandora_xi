/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_ConnectionMediaType_10262cd0.h"
#include "CMediaType_InitMediaType_1026a510.h"
#include "CopyMediaType_1026a6a0.h"

uint32_t CBasePin_ConnectionMediaType(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327b98u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        eax = t1;
        ebx = arg_0x8;
        loc_c = t1;
        goto L_10262d09;
    }
    loc_c = t1;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return 0x80004003u;
L_10262d09: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    arg_0x8 = (uint32_t)(t2);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = t4;
        esi = t2;
        goto L_10262d51;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    ecx = t3;
    edx = t4;
    esi = t2;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x28u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_cf = arg1 + 0x28u < arg1;
    *out_pf = PARITY((uint8_t)(arg1 + 0x28u));
    *out_af = (arg1 ^ arg1 + 0x28u) >> 4u & 1u;
    *out_zf = arg1 + 0x28u == 0u;
    *out_sf = (int32_t)(arg1 + 0x28u) < 0;
    *out_of = ((arg1 ^ arg1 + 0x28u) & (arg1 + 0x28u ^ 0x28u)) >> 0x1fu;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = CopyMediaType(ebx, arg1 + 0x28u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_edx = t7;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
    t8 = (*out_edx);
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t9));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t8;
    return 0u;
L_10262d51: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t10 = (CMediaType_InitMediaType(XI_CAST(unsigned char *, ebx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_edx = t12;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
    t13 = (*out_edx);
    t14 = xi_ld32(pnx_sp0 + (-12));
    t15 = xi_ld32(pnx_sp0 + (-20));
    t16 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t13;
    return 0x80040209u;
    return eax;
}
