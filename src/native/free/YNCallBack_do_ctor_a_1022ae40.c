/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ae40 */
#define XI_TYPED
#include "YNCallBack_do_ctor_a_1022ae40.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "KaListBox_get_entry_get_member_helper_102295d0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"

/* not converted yet: TargetMenu_GetEntryOrEmpty */
#ifdef XI_JUDGE32
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#ifdef XI_STACK
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_GetEntryOrEmpty(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_GetEntryOrEmpty(sp, ...) (TargetMenu_GetEntryOrEmpty)(__VA_ARGS__)
#endif
/* not converted yet: KaBuffEntry_do_GetTableEntry */
#ifdef XI_JUDGE32
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#ifdef XI_STACK
#define KaBuffEntry_do_GetTableEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (KaBuffEntry_do_GetTableEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define KaBuffEntry_do_GetTableEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (KaBuffEntry_do_GetTableEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void KaBuffEntry_do_GetTableEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaBuffEntry_do_GetTableEntry(sp, ...) (KaBuffEntry_do_GetTableEntry)(__VA_ARGS__)
#endif
void YNCallBack_do_ctor_a(uint32_t pnx_entry, struct o_10222490_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n18606 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_n18606 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10222490_0 *t3;
    uintptr_t t4;
    struct o_10229510_v9 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10222490_0 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10222490_0 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022ae4c;
        case 2:
            self = ((struct o_10222490_0 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022ae51;
        case 3:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022ae5b;
        case 4:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022ae61;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022ae6f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            loc_20 = l_20;
            goto E_1022aea4;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            loc_20 = l_20;
            goto E_1022aea8;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            loc_20 = l_20;
            goto E_1022aeaa;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_1022aebd;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    if (((int32_t)arg2) < 0)
    {
        edi = in_edi;
        loc_18 = in_esi;
    }
    else
    {
    E_1022ae4c:;
        if (((int32_t)arg2) >= ((int32_t)self->f_44))
        {
            edi = in_edi;
            loc_18 = in_esi;
        }
        else
        {
        E_1022ae51:;
            if (((arg2 * 8u) + self->f_20) == 0u)
            {
                edi = in_edi;
                loc_18 = in_esi;
            }
            else
            {
                eax = (arg2 * 8u) + self->f_20;
            E_1022ae5b:;
                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                {
                    edi = in_edi;
                    loc_18 = in_esi;
                }
                else
                {
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                E_1022ae61:;
                    {
                        pnx_callee_eax = eax;
                        t1 = (KaListBox_get_entry_get_member_helper((struct o_10057e10_v161 *)eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                    }
                    if (((int16_t)t1) < 0)
                    {
                        edi = in_edi;
                        loc_18 = in_esi;
                    }
                    else
                    {
                        esi = (uint32_t)((int16_t)t1);
                    E_1022ae6f:;
                        l_1c.f_0 = in_edi;
                        l_20 = arg3;
                        l_24 = arg1;
                        *out_eax = arg1;
                        *out_edx = arg3;
                        {
                            pnx_callee_eax = (*out_eax);
                            pnx_callee_esi = (*out_esi);
                            t2 = ((XI_AT(-40) KaBuffEntry_ctor((struct o_1006b7a0_0 *)(&l_14), arg1, arg3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t3 = ((struct o_10222490_0 *)(*out_ecx));
                        t4 = (*out_edx);
                        l_20 = esi;
                        {
                            l_20 = esi;
                            pnx_callee_eax = t2;
                            *out_ecx = (uintptr_t)t3;
                            *out_edx = t4;
                            t5 = ((XI_AT(-36) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10229510_v9 *)pnx_callee_eax));
                        }
                        t6 = (*out_edx);
                        *out_edx = t6;
                        t7 = TargetMenu_GetEntryOrEmpty(-36, (uintptr_t)t5, l_20, (*out_eax), (uintptr_t)t5, (*out_edx), l_20, out_edx);
                        t8 = ((struct o_10222490_0 *)(*out_ecx));
                        t9 = (*out_edx);
                        l_20 = esi;
                        *out_edx = t9;
                        t10 = (XI_AT(-36) OnKeyDown_wraps_GetBitIndexForId((uintptr_t)t8, esi, (*out_eax), 0u, 0u, 0u, 0u, out_edx));
                        t11 = (*out_edx);
                        l_20 = t7;
                        if (t10 != 0u)
                        {
                            eax = t10;
                            edx = t11;
                            loc_20 = t7;
                        E_1022aea8:;
                            l_24 = 0u;
                            loc_24 = 0u;
                        }
                        else
                        {
                            eax = t10;
                            edx = t11;
                            loc_20 = t7;
                        E_1022aea4:;
                            l_24 = 1u;
                            loc_24 = 1u;
                        }
                    E_1022aeaa:;
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0x12u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t12 = (KaBuffEntry_do_GetTableEntry(-48, (uintptr_t)(&l_14), loc_20, 0x12u, 0u, loc_24, reg_ebx, (*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                        t13 = (*out_edx);
                        {
                            *out_ecx = (uintptr_t)(&l_14);
                            (XI_AT(-32) KaBuffEntry_dtor((*out_eax), out_ecx, out_edx));
                        }
                        edi = l_1c.f_0;
                        loc_18 = l_18.f_0;
                    }
                }
            }
        }
    }
E_1022aebd:;
    *out_esi = loc_18;
    *out_edi = edi;
    return;
}

#undef TargetMenu_GetEntryOrEmpty
#undef KaBuffEntry_do_GetTableEntry
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YNCallBack_do_ctor_a(((a0) == 0x1022ae4cu ? 1u : (a0) == 0x1022ae51u ? 2u : (a0) == 0x1022ae5bu ? 3u : (a0) == 0x1022ae61u ? 4u : (a0) == 0x1022ae6fu ? 5u : (a0) == 0x1022aea4u ? 6u : (a0) == 0x1022aea8u ? 7u : (a0) == 0x1022aeaau ? 8u : (a0) == 0x1022aebdu ? 9u : 0u), (struct o_10222490_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
