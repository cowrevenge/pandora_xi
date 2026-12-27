/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201ff0 */
#define XI_TYPED
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#define YmMenuShape_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
extern void YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkPartyListBase_GetPartyLoot */
#ifdef XI_JUDGE32
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#define YkPartyListBase_GetPartyLoot(a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_GetPartyLoot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YkPartyListBase_GetPartyLoot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkPartyListBase_DrawLeader(struct o_10201ff0_0 *self, struct o_10019520_0 *arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10049520_v4 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10049520_v4 *t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10664394 *)&g_10664390.a_4[0])->a_0[(int32_t)arg1] != arg4->f_18)
    {
        eax = arg4->f_18;
        ecx = ((struct o_10664394 *)&g_10664390.a_4[0])->a_0[(int32_t)arg1];
        ebp = 0u;
    }
    else
    {
        eax = arg4->f_18;
        ecx = ((struct o_10664394 *)&g_10664390.a_4[0])->a_0[(int32_t)arg1];
        ebp = 1u;
    }
    if (g_10664390.f_0 == (uint32_t)eax)
    {
        ebp = (uint32_t)ebp + 1u;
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
            esi = (uint32_t)arg2 + 6u;
        }
        t1 = ((uint32_t)((int16_t)arg3)) + 0xau;
        t2 = ((uint32_t)((int16_t)esi)) - 3u;
        t3 = self->f_24;
        (YmMenuShape_Draw(0x0u, t3, t2, t1, 0x80808080u, 0u, 0u, in_ebx, (uintptr_t)((void *)edi), edx, esi, in_fswx, ebp, in_ebx, (uintptr_t)((void *)edi), esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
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
            esi = (uint32_t)esi - 6u;
        }
        t5 = ((uint32_t)((int16_t)arg3)) + 0xau;
        t6 = ((uint32_t)((int16_t)esi)) - 3u;
        *out_eax = (uintptr_t)arg4;
        *out_edx = t6;
        t7 = self->f_28;
        t8 = (YmMenuShape_Draw(0x0u, t7, t6, t5, 0x80808080u, 0u, 0u, in_ebx, (uintptr_t)((void *)edi), edx, esi, in_fswx, ebp, in_ebx, (uintptr_t)((void *)edi), esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    t11 = (YkWndPartyLeader1_fn_101cc330(out_eax, out_ecx, out_edx), (*out_eax));
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        esi = (uint32_t)esi + 0x63u;
        edi = arg3 + 3u;
    }
    else
    {
        edx = t12;
        esi = (uint32_t)esi + 0x63u;
        *out_edx = edx;
        t13 = ((struct o_10049520_v4 *)YkPartyListBase_GetPartyLoot((uintptr_t)self, edx, out_eax, out_ecx, out_edx));
        t14 = (*out_edx);
        if (t13 == 0)
        {
            edx = t14;
            edi = arg3 + 3u;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t14;
            if (((struct o_10049520_v4 *)eax)->f_14 != arg4->f_18)
            {
                edi = arg3 + 3u;
            }
            else
            {
                t15 = (uint32_t)((int16_t)(arg3 + 3u));
                *out_edx = t15;
                (YmMenuShape_Draw(0x0u, self->f_2c, (uint32_t)((int16_t)esi), t15, 0x80808080u, 0u, 0u, in_ebx, (uintptr_t)((void *)edi), edx, esi, in_fswx, ebp, in_ebx, (uintptr_t)((void *)edi), esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                t16 = (*out_edx);
                edx = t16;
                esi = (uint32_t)esi + 4u;
                edi = arg3 + 7u;
            }
        }
    }
    t17 = (gcGroupChangeSet2(out_eax, out_ecx, out_edx), ((struct o_10049520_v4 *)(*out_eax)));
    if (t17 != 0)
    {
        eax = (uintptr_t)t17;
        if (((struct o_10049520_v4 *)eax)->f_14 == arg4->f_18)
        {
            (YmMenuShape_Draw(0x0u, self->f_30, (uint32_t)((int16_t)esi), (uint32_t)((int16_t)edi), 0x80808080u, 0u, 0u, in_ebx, edi, edx, esi, in_fswx, ebp, in_ebx, edi, esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_DrawLeader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YkPartyListBase_DrawLeader((struct o_10201ff0_0 *)(uintptr_t)(a0), (struct o_10019520_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
