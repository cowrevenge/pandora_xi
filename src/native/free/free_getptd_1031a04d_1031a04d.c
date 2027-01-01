/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a04d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getptd_1031a04d_1031a04d.h"
#include "fn_103175f0_103175f0.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initptd_1031a03a_1031a03a.h"

uint32_t free_getptd_1031a04d(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329168u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329278u)), 0x12u, 0u, t2, 0u, 1u, (XI_GLOBAL(uint32_t, 0x103d0900u)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        edi = t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t1;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t7 = fn_103175f0(0u, XI_CAST(unsigned char *, ecx), 1u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fs_base, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x74u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            ecx = 0x74u;
            edx = t8;
            esi = t7;
            goto L_1031a0a0;
        }
        eax = t7;
        edx = t8;
        esi = t7;
        *out_eax = eax;
        *out_edx = edx;
        t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x1032927cu)), 0x12u, 0u, 0x74u, 0u, 2u, (XI_GLOBAL(uint32_t, 0x103d0900u)), esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            goto L_1031a0a0;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t12 = (free_initptd_1031a03a(esi, &pnx_callee_eax), pnx_callee_eax); }
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329218u)), 0x12u, 0u, esi, 0u, 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t14));
        eax = t14;
        ecx = t15;
        edx = t16;
    }
L_1031a0a8: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x103290c4u)), 0x12u, 0u, ecx, 0u, 1u, edi);
    t19 = (*out_edx);
    *out_edx = t19;
    return esi;
L_1031a0a0: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t17 = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t18 = (*out_edx);
    eax = t17;
    ecx = 0x10u;
    edx = t18;
    goto L_1031a0a8;
    return 0u;
}
