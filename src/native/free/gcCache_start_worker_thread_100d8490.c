/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCache_start_worker_thread_100d8490.h"
#include "Allocator_Generic_10311bfb.h"
#include "free_beginthread_1031500d_1031500d.h"

uint32_t gcCache_start_worker_thread(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x9e8u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x103291d4u));
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x1cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0x28u), (uint16_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x2au), (uint8_t)(0x80u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x2bu), (uint8_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0x2cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0x2eu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x20u), (uint32_t)(0x10u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x24u), (uint32_t)(0x46465849u));
    *out_eax = 0x10u;
    *out_edx = t3;
    t5 = pnx_gcall_at((pnx_sp0_src - 0xcu), t4, 0x12u, 0u, t2, 0u, 3u, 0u, 1u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 0x468u), (uint32_t)(t5));
    *out_edx = t7;
    t8 = pnx_gcall_at((pnx_sp0_src - 0xcu), t4, 0x12u, 0u, t6, 0u, 3u, 0u, 0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 0x46cu), (uint32_t)(t8));
    *out_ecx = t9;
    *out_edx = t10;
    t11 = pnx_gcall_at((pnx_sp0_src - 0xcu), (XI_GLOBAL(uint32_t, 0x103291d0u)), 0x10u, 0u, 0u, 0u, 4u, 0u, 0u, 1u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 0x470u), (uint32_t)(t11));
    { pnx_callee_eax = (*out_eax); free_beginthread_1031500d(0u, XI_CAST(unsigned char *, t12), 0x100d8520u, 0u, t1, (*out_ebx), (*out_edi), t13, (*out_esi), in_fs_base, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}
