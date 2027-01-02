/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8490 */
#define XI_TYPED
#include "gcCache_start_worker_thread_100d8490.h"
#include "Allocator_Generic_10311bfb.h"
#include "free_beginthread_1031500d_1031500d.h"

uint32_t gcCache_start_worker_thread(void *self, struct o_10005a40_v6732 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100d8490_v6 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_100d8490_v6 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x9e8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t4 = g_103291d4;
    t1->f_4 = 0xffffffffu;
    t1->f_18 = 0u;
    t1->f_1c = 0u;
    t1->f_28 = (uint16_t)0x10u;
    t1->f_2a = (uint8_t)0x80u;
    t1->f_2b = (uint8_t)0x10u;
    t1->f_2c = (uint16_t)0u;
    t1->f_2e = (uint16_t)0u;
    t1->f_20 = 0x10u;
    t1->f_24 = 0x46465849u;
    *out_eax = 0x10u;
    *out_edx = t3;
    t5 = XI_CALL_AT(-12, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t1->f_468 = t5;
    *out_edx = t7;
    t8 = XI_CALL_AT(-12, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t1->f_46c = t8;
    *out_ecx = t9;
    *out_edx = t10;
    t11 = XI_CALL_AT(-12, (uintptr_t)g_103291d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t1->f_470 = t11;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) free_beginthread_1031500d(0u, (void *)t12, (uint32_t)(uintptr_t)c_100d8520, 0u, (uintptr_t)t1, (*out_ebx), (*out_edi), t13, (*out_esi), in_fs_base, (*out_edi), (struct o_1031500d_11 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1->f_0 = 0u;
    arg1->f_0 = (uintptr_t)t1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCache_start_worker_thread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) gcCache_start_worker_thread((void *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
