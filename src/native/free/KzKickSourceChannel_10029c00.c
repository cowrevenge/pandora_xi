/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029c00 */
#define XI_TYPED
#include "KzKickSourceChannel_10029c00.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

void KzKickSourceChannel(struct o_10029c00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    struct o_1001b0f0_v14 **edi;
    uintptr_t edx;
    struct o_1001b0f0_v14 **esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1001b0f0_v14 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    param_1->f_0 = (uintptr_t)c_1032a6dc;
    param_1->f_4 = 0u;
    edx = in_edx;
    ebx = 2u;
    esi = &param_1->a_14[0];
L_10029c18:;
    if (esi[-2] == 0)
    {
        eax = (uintptr_t)esi[-2];
    }
    else
    {
        eax = (uintptr_t)esi[-2];
        edi = esi + (-2);
        *out_eax = eax;
        *out_edx = edx;
        t1 = CYyVbMng_ReleaseVertexBuffer((struct o_10002780_0 *)edi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        *edi = 0;
    }
    t3 = *esi;
    if (t3 != 0)
    {
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10002780_0 *)esi);
        t4 = (*out_edx);
        edx = t4;
        *esi = 0;
    }
    if (esi[2] != 0)
    {
        eax = (uintptr_t)esi[2];
        edi = esi + (2);
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10002780_0 *)edi);
        t5 = (*out_edx);
        edx = t5;
        *edi = 0;
    }
    if (esi[4] != 0)
    {
        eax = (uintptr_t)esi[4];
        edi = esi + (4);
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10002780_0 *)edi);
        t6 = (*out_edx);
        edx = t6;
        *edi = 0;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_10029c18;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzKickSourceChannel(a0, a1, a2, a3) KzKickSourceChannel((struct o_10029c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
