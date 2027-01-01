/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_FindTimerTask_10084fb0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t CXiActor_FindTimerTask(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10084fe7;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    edx = in_edx;
L_10084fbe: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x12u, 0u, esi, 0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10084fe0;
    }
    edx = t3;
    edi = t2;
    t4 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x1032cfa0u, edx, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10084fe0;
    }
    eax = t4;
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) == arg1) goto L_10084fef;
L_10084fe0: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
        goto L_10084fbe;
    }
L_10084fe7: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10084fef: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
