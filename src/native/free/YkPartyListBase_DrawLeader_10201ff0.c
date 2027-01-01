/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201ff0 */
#define XI_TYPED
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: YkPartyListBase_GetPartyLoot */
#ifdef XI_JUDGE32
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#ifdef XI_STACK
#define YkPartyListBase_GetPartyLoot(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_GetPartyLoot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkPartyListBase_GetPartyLoot(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_GetPartyLoot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkPartyListBase_GetPartyLoot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkPartyListBase_GetPartyLoot(sp, ...) (YkPartyListBase_GetPartyLoot)(__VA_ARGS__)
#endif
/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkPartyListBase_DrawLeader(struct o_10201ff0_0 *self, struct o_100013c0_v172 *arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10028cd0_v255 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10028cd0_v255 *t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((&g_10664390.a_4[0])[(int32_t)arg1] != arg4->f_18)
    {
        eax = arg4->f_18;
        ecx = (&g_10664390.a_4[0])[(int32_t)arg1];
        ebp = 0u;
    }
    else
    {
        eax = arg4->f_18;
        ecx = (&g_10664390.a_4[0])[(int32_t)arg1];
        ebp = 1u;
    }
    if (g_10664390.f_0 == (uint32_t)eax)
    {
        ebp = ebp + 1u;
    }
    if (ecx != (uint32_t)eax)
    {
        esi = arg2;
    }
    else
    {
        if (ebp != 2u)
        {
            esi = arg2;
        }
        else
        {
            esi = arg2 + 6u;
        }
        t1 = ((uint32_t)((int16_t)arg3)) + 0xau;
        t2 = ((uint32_t)((int16_t)esi)) - 3u;
        t3 = self->f_24;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-40) YmMenuShape_Draw(0u, t3, 0u, t2, t1, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_ecx);
        ecx = t4;
    }
    if (g_10664390.f_0 != arg4->f_18)
    {
        eax = (uintptr_t)arg4;
        edx = g_10664390.f_0;
    }
    else
    {
        if (ebp == 2u)
        {
            esi = esi - 6u;
        }
        t5 = ((uint32_t)((int16_t)arg3)) + 0xau;
        t6 = ((uint32_t)((int16_t)esi)) - 3u;
        *out_eax = (uintptr_t)arg4;
        *out_edx = t6;
        t7 = self->f_28;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-40) YmMenuShape_Draw(0u, t7, 0u, t6, t5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t11 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        esi = esi + 0x63u;
        edi = (uint32_t)arg3 + 3u;
    }
    else
    {
        edx = t12;
        esi = esi + 0x63u;
        *out_edx = edx;
        t13 = ((struct o_10028cd0_v255 *)YkPartyListBase_GetPartyLoot(-20, (uintptr_t)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t14 = (*out_edx);
        if (t13 == 0)
        {
            edx = t14;
            edi = (uint32_t)arg3 + 3u;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t14;
            if (((struct o_10028cd0_v255 *)eax)->f_14 != arg4->f_18)
            {
                edi = (uint32_t)arg3 + 3u;
            }
            else
            {
                t15 = (uint32_t)((int16_t)((uint32_t)arg3 + 3u));
                *out_edx = t15;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-40) YmMenuShape_Draw(0u, self->f_2c, 0u, (uint32_t)((int16_t)esi), t15, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t16 = (*out_edx);
                edx = t16;
                esi = esi + 4u;
                edi = (uint32_t)arg3 + 7u;
            }
        }
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t17 = (gcGroupChangeSet2(&pnx_callee_eax, out_ecx, out_edx), ((struct o_10028cd0_v255 *)pnx_callee_eax));
    }
    if (t17 != 0)
    {
        eax = (uintptr_t)t17;
        if (((struct o_10028cd0_v255 *)eax)->f_14 == arg4->f_18)
        {
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-40) YmMenuShape_Draw(0u, self->f_30, 0u, (uint32_t)((int16_t)esi), (uint32_t)((int16_t)edi), 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    return;
}

#undef YkPartyListBase_GetPartyLoot
#undef gcGroupChangeSet2

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_DrawLeader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkPartyListBase_DrawLeader((struct o_10201ff0_0 *)(uintptr_t)(a0), (struct o_100013c0_v172 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
