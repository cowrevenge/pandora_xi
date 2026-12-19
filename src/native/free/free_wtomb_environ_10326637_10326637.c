/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326637.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_wtomb_environ_10326637_10326637.h"
#include "free_crtsetenv_10326b7e_10326b7e.h"

uint32_t free_wtomb_environ_10326637(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109b26ecu)) + (0)) == 0u)
    {
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10326698;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109b26ecu)) + (0));
    esi = (XI_GLOBAL(uint32_t, 0x109b26ecu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = (XI_GLOBAL(uint32_t, 0x10329154u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10326650: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), 1u, 0u, (uint32_t)(uintptr_t)(eax), 0xffffffffu, 0u, 0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_103266a0;
    }
    ecx = t2;
    edx = t3;
    ebp = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        loc_4 = t4;
        goto L_103266a0;
    }
    eax = t4;
    ecx = ebp;
    edx = t5;
    loc_4 = t4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), 1u, 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0xffffffffu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ebp), 0u, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_103266a0;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    free_crtsetenv_10326b7e(XI_CAST(unsigned char *, ecx), loc_4, 0u, eax, ecx, 0u, edx, esi, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        ecx = 0u;
        edx = t9;
        esi = esi + 4u;
        goto L_10326650;
    }
    edx = t9;
L_10326698: ;
    eax = 0u;
L_1032669a: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_103266a0: ;
    eax = 0xffffffffu;
    goto L_1032669a;
    return eax;
}
