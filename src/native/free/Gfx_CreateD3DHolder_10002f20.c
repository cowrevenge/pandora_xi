/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002f20 */
#define XI_TYPED
#include "Gfx_CreateD3DHolder_10002f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "Gfx_D3DHolder_ctor_10003070.h"

/* not converted yet: Gfx_fill_present_parameters */
#ifdef XI_JUDGE32
#include "Gfx_fill_present_parameters_10003110.h"
#ifdef XI_STACK
#define Gfx_fill_present_parameters(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(Gfx_fill_present_parameters)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define Gfx_fill_present_parameters(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(Gfx_fill_present_parameters)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t Gfx_fill_present_parameters(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_fill_present_parameters(sp, ...) (Gfx_fill_present_parameters)(__VA_ARGS__)
#endif
uint32_t Gfx_CreateD3DHolder(uintptr_t self, uint32_t arg4, uint32_t arg5, uintptr_t arg1, struct o_100108b0_v477 **arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x478u), out_eax, &pnx_callee_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1000302f;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = (Gfx_D3DHolder_ctor((struct o_10003070_0 *)eax, out_eax), (*out_eax));
    g_103d3cbc = (struct o_10002f20_v39 *)t3;
    if (t3 == 0)
    {
        eax = t3;
        loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffffu));
    }
    else
    {
        eax = t3;
        *out_eax = eax;
        *out_edx = arg1;
        t4 = Gfx_fill_present_parameters(-32, 0x0u, eax, arg4, arg5, arg1, (uintptr_t)arg2, arg3, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            eax = t4;
            loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffffu) | (((uint8_t)t4) << 0x18u)));
        }
        else
        {
            eax = t4;
            edx = t5;
            loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffffu) | (((uint8_t)t4) << 0x18u)));
            if (((uint8_t)arg5) == 1u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | 1u;
                if (g_103d3cbc->f_450 == 0x8086u)
                {
                    ecx = (uintptr_t)g_103d3cbc;
                    if (((struct o_10002f20_v39 *)ecx)->f_454 == 0x2562u)
                    {
                        eax = ((struct o_10002f20_v39 *)ecx)->f_454;
                    }
                    else
                    {
                        eax = ((struct o_10002f20_v39 *)ecx)->f_454;
                        if (eax != 0x1132u)
                        {
                            if (eax != 0x7121u)
                            {
                                if (eax != 0x7123u)
                                {
                                    if (eax != 0x7125u)
                                    {
                                        if (eax != 0x7127u)
                                        {
                                            if (eax != 0x3577u)
                                            {
                                                if (eax != 0x3582u)
                                                {
                                                    ((struct o_10002f20_v39 *)ecx)->f_474 = (uint8_t)((uint8_t)((uint32_t)edx));
                                                    ecx = (uintptr_t)g_103d3cbc;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (((struct o_10002f20_v51 *)ecx)->f_450 == 0x8086u)
                    {
                        if (((struct o_10002f20_v51 *)ecx)->f_454 == 0x2582u)
                        {
                            eax = ((struct o_10002f20_v51 *)ecx)->f_454;
                        }
                        else
                        {
                            eax = ((struct o_10002f20_v51 *)ecx)->f_454;
                            if (eax != 0x2782u)
                            {
                                if (eax != 0x2572u)
                                {
                                    if (eax != 0x3582u)
                                    {
                                        if (eax != 0x2562u)
                                        {
                                            if (eax != 0x3577u)
                                            {
                                                ((struct o_10002f20_v51 *)ecx)->f_474 = (uint8_t)((uint8_t)((uint32_t)edx));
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
    return ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
L_1000302f:;
    g_103d3cbc = 0;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef Gfx_fill_present_parameters

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CreateD3DHolder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) Gfx_CreateD3DHolder((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100108b0_v477 **)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
