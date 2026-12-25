/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_wrapper_10016150.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmSoundElem_YmSoundElem_init_globals_100355f0.h"
#include "operator_delete_10311bf0.h"

uint32_t YmSoundElem_init_globals_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    ;
    switch (pnx_entry)
    {
    case 0x10016185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10016185;
    case 0x1001618eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1001618e;
    default: break;
    }
E_10016150:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10329118u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 2u, 0u, 0u);   /* kernel32.dll!GetCurrentDirectoryA */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = Allocator_Generic(t2, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t5));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x104569a8u));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (XI_GLOBAL(uint32_t, 0x104569a8u));
    t11 = YmSoundElem_YmSoundElem_init_globals(0u, t10, t5, in_df, ebx, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t11;
        ebx = (t1 & 0xffffff00u) | (uint8_t)t11;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = (t1 & 0xffffff00u) | (uint8_t)t11;
        esi = t5;
E_10016185:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t14 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        eax = t14;
    }
E_1001618e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
