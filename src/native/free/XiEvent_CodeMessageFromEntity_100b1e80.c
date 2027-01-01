/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b1e80 */
#define XI_TYPED
#include "XiEvent_CodeMessageFromEntity_100b1e80.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void XiEvent_CodeMessageFromEntity(struct o_100b1de0_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100ad5e0_1 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10078260_15 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_78;
    struct o_10010020_4 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10010020_4 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    uintptr_t l_60;
    uintptr_t l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_100ad5e0_1 l_4c;
    uintptr_t l_48;
    struct x_YmMcb l_44;
    struct o_10078260_15 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_5c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10001e70_v187 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_50.f_0 = in_esi;
    l_54.f_0 = (uintptr_t)(&l_48);
    l_58.f_0 = (uintptr_t)(&l_44);
    l_5c = 1u;
    self->f_260->f_164 = (uint16_t)0u;
    *out_edx = (uintptr_t)(&l_44);
    t1 = (uintptr_t)self->f_260;
    t2 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    l_5c = t2;
    t4 = ((uint32_t)XiEvent_GetActorIndex(-96, 0x0u, (uintptr_t)self, t2, (uintptr_t)(&l_44), (uintptr_t)(&l_48), t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        l_54.f_0 = in_ebp;
        l_58.f_0 = in_edi;
        t7 = l_48;
        g_10488208 = (uint8_t)((uint8_t)((uint32_t)eax));
        if (g_10480af0.a_0[(uint16_t)t7] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)t7];
            ebp = (uintptr_t)(&g_10480af0.a_0[(uint16_t)t7]);
            edi = t7;
            if (((struct o_10077cf0_v12 *)eax)->f_210 == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
            l_5c = eax;
            l_60 = (uintptr_t)(&g_1035bb48);
            l_64.f_0 = (uintptr_t)(&l_40);
            edx = (uintptr_t)(&l_40);
            loc_5c = eax;
        }
        else
        {
            ebp = (uintptr_t)(&g_10480af0.a_0[(uint16_t)t7]);
            edi = t7;
            l_5c = (uintptr_t)(&g_1035d2bc);
            l_60 = (uintptr_t)(&g_1035bb48);
            l_64.f_0 = (uintptr_t)(&l_40);
            ecx = (uintptr_t)(&l_40);
            loc_5c = (uintptr_t)(&g_1035d2bc);
        }
        *out_edx = edx;
        {
            l_5c = loc_5c;
            l_58.f_0 = in_edi;
            l_54.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-104, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48)));
        }
        t8 = (*out_edx);
        t9 = ((uintptr_t *)ebp)[0];
        g_10482f40.f_0_2 = (uint16_t)((uint16_t)edi);
        g_104855aa = (uint16_t)((uint16_t)edi);
        if (t9 == 0)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = t9;
            edx = t8;
            if (((struct o_10077cf0_v12 *)eax)->f_210 == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
        }
        l_5c = eax;
        l_60 = edi;
        l_64.f_0 = 1u;
        l_68.f_0 = 0u;
        l_6c.f_0 = (uintptr_t)(&l_4c);
        l_70.f_0 = 0u;
        l_74.f_0 = 5u;
        *out_eax = (uintptr_t)(&l_4c);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t10 = ((XI_AT(-120) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        l_74.f_0 = t10;
        l_78.f_0 = 1u;
        t13 = ((struct o_10001e70_v187 *)(XI_AT(-124) battle_message_dispatch_by_kind(1u, t10, t12, &pnx_callee_eax, out_edx)));
        t14 = (*out_edx);
        l_74.f_0 = (uintptr_t)t13;
        l_78.f_0 = (uintptr_t)(&l_40);
        {
            l_64.f_0 = 1u;
            (XI_AT(-124) EventMessDecodePutMoute((void *)(&l_40), &l_4c, 0u, l_60, l_5c, &l_40, t13, 0u, (uintptr_t)t13, t14, (uintptr_t)t13, out_ecx, out_edx));
        }
        self->f_260->f_164 = (uint16_t)((uint16_t)edi);
        ebp = l_54.f_0;
        edi = l_58.f_0;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMessageFromEntity(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) XiEvent_CodeMessageFromEntity((struct o_100b1de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
