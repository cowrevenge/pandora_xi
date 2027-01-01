/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0620 */
#define XI_TYPED
#include "recv_0x041_black_list_100e0620.h"
#include "gcInitBlack_shared_step_100e05c0.h"

/* not converted yet: gcInitBlack_do_game_do_FindByNormalizedName_shared_step */
#ifdef XI_JUDGE32
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#define gcInitBlack_do_game_do_FindByNormalizedName_shared_step(a0, a1, a2, a3) (gcInitBlack_do_game_do_FindByNormalizedName_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void gcInitBlack_do_game_do_FindByNormalizedName_shared_step(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t recv_0x041_black_list(void *self, struct o_100e0620_1 *arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (!(arg3->f_f4 & 1u))
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = gcInitBlack_shared_step();
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (((int8_t)arg3->f_f5) <= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_f5;
    }
    else
    {
        esi = 0u;
        edi = (uintptr_t)(&arg3->p_4);
    L_100e0644:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (gcInitBlack_do_game_do_FindByNormalizedName_shared_step((uintptr_t)((struct o_100e0620_v16 *)edi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)(esi + 1u)) < ((int8_t)arg3->f_f5))
        {
            ecx = t4;
            edx = t5;
            esi = esi + 1u;
            edi = (uintptr_t)((((struct o_100e0620_v16 *)edi) + (1)));
            goto L_100e0644;
        }
        eax = (uint32_t)((int8_t)arg3->f_f5);
        edx = t5;
    }
    if ((arg3->f_f4 & 2u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        ((struct o_10014220_v6 *)g_104dfd98)->f_1a698 = (uint8_t)((uint8_t)((uint32_t)eax));
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef gcInitBlack_do_game_do_FindByNormalizedName_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x041_black_list(a0, a1, a2, a3, a4, a5, a6, a7) recv_0x041_black_list((void *)(uintptr_t)(a0), (struct o_100e0620_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
