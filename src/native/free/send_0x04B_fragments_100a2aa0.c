/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2aa0 */
#define XI_TYPED
#include "send_0x04B_fragments_100a2aa0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x04B_fragments(void *self, struct o_100a2aa0_1 *arg1, uint32_t in_df, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    struct o_100a2aa0_v10 *edx;
    struct o_100a2aa0_v10 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = ((struct o_100a2aa0_v10 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x4bu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t1;
        t3 = arg1->f_0_1;
        edx->f_5 = (uint8_t)0u;
        edx->f_4 = (uint8_t)((uint8_t)t3);
        edx->f_6 = (uint8_t)arg1->f_1_1;
        edx->f_7 = (uint8_t)arg1->f_2_1;
        t4 = arg1->f_10;
        edx->f_8 = t4;
        t5 = arg1->f_14;
        edx->f_c = t5;
        t6 = arg1->f_18;
        edx->f_10 = t6;
        t7 = arg1->f_1c;
        edx->f_14 = t7;
        edi = (uintptr_t)(&edx->p_18);
        eax = 0u;
        ecx = 0x3bu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = (uintptr_t)edx;
        t8 = enQueSet((struct o_100ddd20_0 *)edx, 0x18u, 0u, out_edx);
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        t11 = arg1->f_3_1;
        arg1->f_3_1 = (uint8_t)((uint8_t)(t11 - 1u));
        *out_eax = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)(t11 - 1u));
        t12 = cow_net_clock_seconds();
        arg1->f_8 = t12;
        arg1->f_c = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x04B_fragments(a0, a1, a2, a3, a4, a5, a6, a7) send_0x04B_fragments((void *)(uintptr_t)(a0), (struct o_100a2aa0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
