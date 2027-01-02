/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029c00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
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
    struct o_100196e0_v1 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    param_1->f_0 = (uintptr_t)c_1032a6dc;
    param_1->f_4 = 0u;
    edx = in_edx;
    ebx = 2u;
    esi = (uintptr_t)(&param_1->a_8[3]);
L_10029c18:;
    if (((struct o_100196e0_v1 *)((unsigned char *)((struct o_100196e0_v1 *)esi) - XI_BY(8, 16)))->f_0_4 == 0)
    {
        eax = ((struct o_100196e0_v1 *)((unsigned char *)((struct o_100196e0_v1 *)esi) - XI_BY(8, 16)))->f_0_4;
    }
    else
    {
        eax = ((struct o_100196e0_v1 *)((unsigned char *)((struct o_100196e0_v1 *)esi) - XI_BY(8, 16)))->f_0_4;
        edi = ((struct o_100196e0_v1 *)((unsigned char *)((struct o_100196e0_v1 *)esi) - XI_BY(8, 16)));
        *out_eax = eax;
        *out_edx = edx;
        t1 = CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)edi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        edi->f_0_4 = 0u;
    }
    t3 = ((struct o_100196e0_v1 *)esi)->f_0_4;
    if (t3 != 0)
    {
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)((struct o_100196e0_v1 *)esi));
        t4 = (*out_edx);
        edx = t4;
        ((struct o_100196e0_v1 *)esi)->f_0_4 = 0u;
    }
    if (((struct o_100196e0_v1 *)esi)->f_8 != 0u)
    {
        eax = ((struct o_100196e0_v1 *)esi)->f_8;
        edi = (struct o_100196e0_v1 *)(&((struct o_100196e0_v1 *)esi)->f_8);
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)edi);
        t5 = (*out_edx);
        edx = t5;
        edi->f_0_4 = 0u;
    }
    if (((struct o_100196e0_v1 *)esi)->f_10 != 0u)
    {
        eax = ((struct o_100196e0_v1 *)esi)->f_10;
        edi = (struct o_100196e0_v1 *)(&((struct o_100196e0_v1 *)esi)->f_10);
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)edi);
        t6 = (*out_edx);
        edx = t6;
        edi->f_0_4 = 0u;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(&((struct o_100196e0_v1 *)esi)->f_4);
        goto L_10029c18;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzKickSourceChannel(a0, a1, a2, a3) KzKickSourceChannel((struct o_10029c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
