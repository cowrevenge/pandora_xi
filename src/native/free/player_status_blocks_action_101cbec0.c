/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbec0 */
#define XI_TYPED
#include "player_status_blocks_action_101cbec0.h"

/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
void player_status_blocks_action(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = YkMyroom_fn_101cbdf0(47u, (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = YkMyroom_fn_101cbdf0(63u, (*out_eax));
        if (cVar1 == '\0')
        {
            cVar1 = YkMyroom_fn_101cbdf0(64u, (*out_eax));
            if (cVar1 == '\0')
            {
                cVar1 = YkMyroom_fn_101cbdf0(65u, (*out_eax));
                if (cVar1 == '\0')
                {
                    cVar1 = YkMyroom_fn_101cbdf0(66u, (*out_eax));
                    if (cVar1 == '\0')
                    {
                        cVar1 = YkMyroom_fn_101cbdf0(67u, (*out_eax));
                        if (cVar1 == '\0')
                        {
                            cVar1 = YkMyroom_fn_101cbdf0(68u, (*out_eax));
                            if (cVar1 == '\0')
                            {
                                cVar1 = YkMyroom_fn_101cbdf0(69u, (*out_eax));
                                if (cVar1 == '\0')
                                {
                                    cVar1 = YkMyroom_fn_101cbdf0(70u, (*out_eax));
                                    if (cVar1 == '\0')
                                    {
                                        cVar1 = YkMyroom_fn_101cbdf0(71u, (*out_eax));
                                        if (cVar1 == '\0')
                                        {
                                            cVar1 = YkMyroom_fn_101cbdf0(72u, (*out_eax));
                                            if (cVar1 == '\0')
                                            {
                                                cVar1 = YkMyroom_fn_101cbdf0(73u, (*out_eax));
                                                if (cVar1 == '\0')
                                                {
                                                    cVar1 = YkMyroom_fn_101cbdf0(74u, (*out_eax));
                                                    if (cVar1 == '\0')
                                                    {
                                                        cVar1 = YkMyroom_fn_101cbdf0(75u, (*out_eax));
                                                        if (cVar1 == '\0')
                                                        {
                                                            cVar1 = YkMyroom_fn_101cbdf0(76u, (*out_eax));
                                                            if (cVar1 == '\0')
                                                            {
                                                                cVar1 = YkMyroom_fn_101cbdf0(77u, (*out_eax));
                                                                if (cVar1 == '\0')
                                                                {
                                                                    cVar1 = YkMyroom_fn_101cbdf0(78u, (*out_eax));
                                                                    if (cVar1 == '\0')
                                                                    {
                                                                        cVar1 = YkMyroom_fn_101cbdf0(79u, (*out_eax));
                                                                        if (cVar1 == '\0')
                                                                        {
                                                                            cVar1 = YkMyroom_fn_101cbdf0(80u, (*out_eax));
                                                                            if (cVar1 == '\0')
                                                                            {
                                                                                cVar1 = YkMyroom_fn_101cbdf0(81u, (*out_eax));
                                                                                if (cVar1 == '\0')
                                                                                {
                                                                                    cVar1 = YkMyroom_fn_101cbdf0(82u, (*out_eax));
                                                                                    if (cVar1 == '\0')
                                                                                    {
                                                                                        cVar1 = YkMyroom_fn_101cbdf0(83u, (*out_eax));
                                                                                        if (cVar1 == '\0')
                                                                                        {
                                                                                            *out_eax = 0;
                                                                                            return;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_eax = 1;
    return;
}

#undef YkMyroom_fn_101cbdf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_status_blocks_action(a0, a1, a2) player_status_blocks_action((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
