/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d1f0 */
#define XI_TYPED
#include "CTkItemInfo_draw_name_row_1013d1f0.h"
#include "mojishadow_10129f00.h"

/* not converted yet: IsBothHandSkill */
#ifdef XI_JUDGE32
#include "IsBothHandSkill_1015b1f0.h"
#define IsBothHandSkill(a0, a1, a2) ((uintptr_t)(uint32_t)(IsBothHandSkill)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t IsBothHandSkill(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"
#define BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(a0, a1, a2) ((uintptr_t)(uint32_t)(BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(uintptr_t, uintptr_t, uintptr_t);
#endif
void CTkItemInfo_draw_name_row(struct o_1013d1f0_0 *self, uint32_t arg1, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int8_t)((struct o_1008aec0_v8 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = (uint32_t)((int16_t)self->f_34e);
        edx = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
        ebp = ((uint32_t)((int16_t)self->f_34e)) + 3u;
        esi = ((uint8_t)((uint32_t)arg_0x8)) - 0xau;
        goto L_1013d22b;
    }
    eax = (uint32_t)((int16_t)self->f_34e);
    edx = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
    ebp = ((uint32_t)((int16_t)self->f_34e)) + 3u;
    esi = ((uint8_t)((uint32_t)arg_0x8)) - 0xau;
    if (edx == 2u)
    {
        goto L_1013d234;
    }
    if (edx == 3u)
    {
        goto L_1013d234;
    }
L_1013d22b:;
    if (edx != 0)
    {
        goto L_1013d234;
    }
    if (((uint8_t)arg1) >= 3u)
    {
        goto L_1013d237;
    }
L_1013d234:;
    ebp = eax + 0x33u;
L_1013d237:;
    *out_edx = edx;
    t1 = IsBothHandSkill((uintptr_t)self->f_1c, 0u, esi);
    t2 = (*out_edx);
    arg_0x8 = t1;
    if (t1 != 0)
    {
        edx = t2;
        t3 = ((uint32_t)BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step((uintptr_t)self->f_1c, 0u, esi));
        if (((int32_t)t3) > 0)
        {
            eax = t3;
            t4 = arg_0x8;
            t5 = ((((uint8_t)arg1) * 0x10u) + ((uint32_t)((int16_t)self->f_350))) + 4u;
            (mojishadow(ebp, t5, t4, eax, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_name_row(a0, a1, a2, a3, a4) CTkItemInfo_draw_name_row((struct o_1013d1f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
