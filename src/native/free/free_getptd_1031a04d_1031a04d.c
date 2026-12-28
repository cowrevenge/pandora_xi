/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a04d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getptd_1031a04d_1031a04d.h"
#include "fn_103175f0_103175f0.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initptd_1031a03a_1031a03a.h"

uint32_t free_getptd_1031a04d(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329168u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329278u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = fn_103175f0(0u, XI_CAST(unsigned char *, ecx), 1u, 0x74u, in_ebx, edi, edx, esi, in_fs_base, edi, esi, (pnx_esp - 0x14u), 0x74u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032927cu))), 0x10u, 0u, 0u, 0u, 3u, 0x74u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))), (uint32_t)(uintptr_t)(esi));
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t12 = (free_initptd_1031a03a(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329218u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
        eax = t14;
        ecx = t15;
        edx = t16;
    }
L_1031a0a8: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t19 = (*out_edx);
    *out_edx = t19;
    return esi;
L_1031a0a0: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, in_ebp, in_ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    ecx = 0x10u;
    edx = t18;
    goto L_1031a0a8;
    return eax;
}
