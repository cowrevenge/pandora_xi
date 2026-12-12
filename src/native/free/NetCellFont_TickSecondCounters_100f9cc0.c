/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_TickSecondCounters_100f9cc0.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"

uint32_t NetCellFont_TickSecondCounters(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    int64_t q11;
    int64_t q7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd94u)) != 0u) goto L_100f9ccc;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    return eax & 0xffffff00u;
L_100f9ccc: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    NetCellFont_TickSecondCounters_shared_step(XI_CAST(uint32_t *, 0x10362058u));
    t1 = in_ecx;
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (396));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
    t6 = machine_edx;
    q7 = (uint64_t)cow_mulu(0x10624dd3u, t5);
    if (t4 == cow_qhi(q7) >> 6u)
    {
        eax = (uint32_t)(q7);
    }
    else
    {
        ecx = t5;
        esi = t4;
        t8 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t8) + (400), (uint32_t)(esi));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
        t10 = machine_edx;
        q11 = (uint64_t)cow_mulu(0x10624dd3u, t9);
        t12 = cow_qhi(q11) >> 6u;
        t13 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
        xi_st32(XI_PTR(unsigned char *, t13) + (396), (uint32_t)(t12));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (404), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (408), (uint32_t)(0u));
        eax = t13;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
