/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010dda0 */
#define XI_TYPED
#include "FaqWndMainW_do_do_char_equals_nonzero_shared_step_1010dda0.h"

/* not converted yet: FaqWndMainW_do_char_equals_nonzero_shared_step */
#ifdef XI_JUDGE32
#include "FaqWndMainW_do_char_equals_nonzero_shared_step_1010dcc0.h"
#define FaqWndMainW_do_char_equals_nonzero_shared_step(a0, a1, a3) ((uintptr_t)(uint32_t)(FaqWndMainW_do_char_equals_nonzero_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t FaqWndMainW_do_char_equals_nonzero_shared_step(uintptr_t, uintptr_t, uintptr_t);
#endif
void FaqWndMainW_do_do_char_equals_nonzero_shared_step(struct o_1010dda0_0 *self, struct o_1010da20_2 *arg1, struct o_1010da20_2 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    struct o_10003710_v50 l_18;
    struct o_10003710_v50 l_c;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    l_1c = in_ebx;
    l_20 = in_ebp;
    l_24 = in_esi;
    l_28 = in_edi;
    if (arg2->f_4 == 0)
    {
        eax = arg2->f_4;
        esi = 0u;
    }
    else
    {
        eax = arg2->f_4;
        esi = (uintptr_t)((struct o_10067bf0_0 *)eax)->f_4;
    }
    ebx = (uintptr_t)(&l_18);
    ebp = 3u;
L_1010ddc2:;
    *((uint32_t *)ebx) = 0u;
    if (((uint8_t *)esi) != 0)
    {
        if ((*((uint8_t *)esi)) != 0u)
        {
            edx = 0u;
            edi = 5u;
        L_1010ddd8:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                edx = edx << 6u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                edx = edx << 6u;
                if (((uint8_t)((uint32_t)eax)) <= 0x60u)
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x20u;
                }
                else
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x40u;
                }
                edx = edx | (((uint32_t)eax) & 0x3fu);
                eax = ((uint32_t)eax) & 0x3fu;
                esi = (uintptr_t)(((uint8_t *)esi) + (1));
            }
            if (((uint32_t)edi) != 1u)
            {
                edi = ((uint32_t)edi) - 1u;
                goto L_1010ddd8;
            }
            *((uint32_t *)ebx) = edx;
        }
    }
    if (ebp != 1u)
    {
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        ebp = ebp - 1u;
        goto L_1010ddc2;
    }
    if (arg1->f_4 == 0)
    {
        eax = arg1->f_4;
        esi = 0u;
    }
    else
    {
        eax = arg1->f_4;
        esi = (uintptr_t)((struct o_10067bf0_0 *)eax)->f_4;
    }
    ebp = 3u;
    edi = (uintptr_t)(&l_c);
L_1010de23:;
    *((uint32_t *)edi) = 0u;
    if (((uint8_t *)esi) != 0)
    {
        if ((*((uint8_t *)esi)) != 0u)
        {
            edx = 0u;
            ebx = 5u;
        L_1010de39:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                edx = edx << 6u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                edx = edx << 6u;
                if (((uint8_t)((uint32_t)eax)) <= 0x60u)
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x20u;
                }
                else
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x40u;
                }
                edx = edx | (((uint32_t)eax) & 0x3fu);
                eax = ((uint32_t)eax) & 0x3fu;
                esi = (uintptr_t)(((uint8_t *)esi) + (1));
            }
            if (((uint32_t)ebx) != 1u)
            {
                ebx = ((uint32_t)ebx) - 1u;
                goto L_1010de39;
            }
            *((uint32_t *)edi) = edx;
        }
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_1010de23;
    }
    l_2c = (uintptr_t)(&l_18);
    l_30 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_c);
    t1 = ((uint32_t)FaqWndMainW_do_char_equals_nonzero_shared_step((uintptr_t)self, (uintptr_t)(&l_c), (uintptr_t)(&l_18)));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_do_do_char_equals_nonzero_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FaqWndMainW_do_do_char_equals_nonzero_shared_step((struct o_1010dda0_0 *)(uintptr_t)(a0), (struct o_1010da20_2 *)(uintptr_t)(a1), (struct o_1010da20_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
