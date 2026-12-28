/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324215.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10324215_10324215.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_mbtowc_lk_10324272_10324272.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t fn_10324215(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x109f8410u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109f840cu)) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x10u;
        t7 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, t5), 0x13u, in_ebp, ebx, edi, t6, in_esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t8 = (*out_edx);
        eax = t7;
        ecx = 0x13u;
        edx = t8;
        ebx = 1u;
    }
    t9 = arg_0xc;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = free_mbtowc_lk_10324272(arg1, arg2, t9, in_edi, eax, 0u, ebx, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    arg_0xc = (uint32_t)(t10);
    if (ebx == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t14 = (*out_edx);
        edx = t14;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = free_unlock_1031d077(0x13u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        edx = t13;
    }
    *out_edx = edx;
    return arg_0xc;
    return eax;
}
