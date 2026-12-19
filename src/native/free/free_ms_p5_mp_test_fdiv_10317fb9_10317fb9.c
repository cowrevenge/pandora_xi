/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317fb9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ms_p5_mp_test_fdiv_10317fb9_10317fb9.h"
#include "free_ms_p5_test_fdiv_10317f7b_10317f7b.h"

void free_ms_p5_mp_test_fdiv_10317fb9(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10317fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10317fc8;
    case 0x10317fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10317fd8;
    case 0x10317fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10317fdd;
    default: break;
    }
E_10317fb9:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032914cu))), 0x10u, 0u, 0u, 0u, 1u, 0x1034a2f4u);   /* kernel32.dll!GetModuleHandleA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10317fdd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10317fc8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x1034a2d8u);   /* kernel32.dll!GetProcAddress */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10317fdd;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10317fd8:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    return;
L_10317fdd: ;
E_10317fdd:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    free_ms_p5_test_fdiv_10317f7b(0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp); return;
    return;
}
