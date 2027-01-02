/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eefa4 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_jinit_marker_reader_102eefa4.h"
#include "D3DX_reset_marker_reader_102eef7a.h"

void D3DX_jinit_marker_reader(void *self, struct o_102eefa4_1 *arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_102eefa4_v5 *t2;
    struct o_102eefa4_t3 *t3;
    struct o_102eefa4_t3 *t4;
    uintptr_t t5;
    *out_eax = (uintptr_t)arg1->f_4;
    t1 = arg1->f_4;
    t2 = (struct o_102eefa4_v5 *)XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0x5cu);
    arg1->f_190 = (struct o_102eefa4_t3 *)t2;
    t2->f_0 = (uintptr_t)c_102eef7a;
    arg1->f_190->f_4 = (uintptr_t)c_102eec20;
    arg1->f_190->f_8 = (uintptr_t)c_102eee0d;
    arg1->f_190->f_c = (uintptr_t)c_102eea16;
    eax = 0x10u;
L_102eefed:;
    t3 = arg1->f_190;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)eax) * XI_BY(1, 5))) = (uint32_t)(uintptr_t)c_102eea16;
    if (((int32_t)(eax + 4u)) < 80)
    {
        eax = eax + 4u;
        goto L_102eefed;
    }
    edx = (uintptr_t)t3;
    arg1->f_190->f_10 = (uintptr_t)c_102edf75;
    t4 = arg1->f_190;
    t4->f_48 = (uintptr_t)c_102ee1b1;
    *out_edx = edx;
    D3DX_reset_marker_reader((struct o_102eef7a_0 *)arg1, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_marker_reader(a0, a1, a2, a3, a4) (XI_SP(a2) D3DX_jinit_marker_reader((void *)(uintptr_t)(a0), (struct o_102eefa4_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
