/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCache_start_worker_thread_100d8490.h"
#include "Allocator_Generic_10311bfb.h"
#include "free_beginthread_1031500d_1031500d.h"

uint32_t gcCache_start_worker_thread(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;

    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x9e8u, in_eax, in_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x103291d4u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1) + (40), (uint16_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, t1) + (42), (uint8_t)(0x80u));
    xi_st8(XI_PTR(unsigned char *, t1) + (43), (uint8_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, t1) + (44), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1) + (46), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(0x10u));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(0x46465849u));
    *out_eax = 0x10u;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), 0u, 1u, 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t1) + (1128), (uint32_t)(t5));
    *out_edx = t7;
    t8 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), 0u, 0u, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t1) + (1132), (uint32_t)(t8));
    *out_ecx = t9;
    *out_edx = t10;
    t11 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d0u)), 0x10u, 0u, 0u, 0u, 4u, 0u, 0u, 1u, 0u);   /* kernel32.dll!CreateSemaphoreA */
    t12 = in_ecx;
    t13 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t1) + (1136), (uint32_t)(t11));
    free_beginthread_1031500d(0u, XI_CAST(unsigned char *, t12), 0x100d8520u, 0u, t1, in_eax, t12, in_edi, t13, in_esi, in_edi, t13, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return 0u;
}
