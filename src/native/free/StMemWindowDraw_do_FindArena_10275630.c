/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_FindArena_10275690.h"
#include "SqMem_GetPayloadEnd_10275340.h"

uint32_t StMemWindowDraw_do_FindArena(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t7;
    if (arg1 != 0u) goto L_1027564f;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + (XI_GLOBAL(uint32_t, 0x1099d1f8u)) * 0x60u));
L_1027564a: ;
    return eax + 0x10u;
L_1027564f: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = SqMem_FindArena(arg1);
    t2 = in_ecx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t1;
        goto L_10275660;
    }
    eax = t1;
    return eax;
L_10275660: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (SqMem_ClassifyBlock(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = in_edx;
    if (t3 != 3u)
    {
        ecx = t4;
        edx = t5;
        goto L_10275672;
    }
    return 0u;
L_10275672: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (SqMem_GetPayloadEnd(arg1 - 0x10u, &pnx_callee_eax), 0u);
    t7 = in_edx;
    if (t6 < xi_ld32(XI_PTR(unsigned char *, t7) + (88)))
    {
        eax = t6;
        goto L_1027564a;
    }
    return 0u;
    return eax;
}
