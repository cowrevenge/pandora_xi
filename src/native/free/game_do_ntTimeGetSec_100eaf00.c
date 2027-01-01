/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaf00 */
#define XI_TYPED
#include "game_do_ntTimeGetSec_100eaf00.h"
#include "RecvItemTradeMyList_100eaf70.h"
#include "cow_net_clock_seconds_100dc080.h"

uintptr_t game_do_ntTimeGetSec(void *self, struct o_100eaf00_1 *arg1, struct o_100eaf00_2 *arg2, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_ecx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = arg2->f_f5;
        if ((t1 & 0x40u) == 0u)
        {
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            arg1->f_1 = (uint8_t)0u;
            reg_eax = in_eax;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t2 = cow_net_clock_seconds();
            t3 = (*out_ecx);
            t4 = (*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
            arg1->f_404 = eax;
            arg1->f_0 = (uint8_t)3u;
        }
        if (arg2->f_f4 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_f4;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_f4;
            esi = 0u;
            edi = (uintptr_t)(&arg2->p_4);
        L_100eaf3b:;
            *out_edi = edi;
            *out_ecx = ecx;
            *out_edx = edx;
            RecvItemTradeMyList((struct o_100eaf70_0 *)arg1, (struct o_100eaf70_1 *)edi, (*out_edi));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
            if (((int32_t)(esi + 1u)) < ((int32_t)arg2->f_f4))
            {
                eax = arg2->f_f4;
                esi = esi + 1u;
                edi = edi + 8u;
                goto L_100eaf3b;
            }
            eax = arg2->f_f4;
        }
        if (((int8_t)arg2->f_f5) >= 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_f5;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_f5;
            arg1->f_0 = (uint8_t)1u;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_ntTimeGetSec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)game_do_ntTimeGetSec((void *)(uintptr_t)(a0), (struct o_100eaf00_1 *)(uintptr_t)(a1), (struct o_100eaf00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
