/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001df60 */
#define XI_TYPED
#include "YmScheduler_fn_1001df60_1001df60.h"
#include "CYyTexBase_SetName_100398e0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"
#include "YmScheduler_fn_1001e070_1001e070.h"
#include "texture_object_ctor_10039920.h"

uintptr_t YmScheduler_fn_1001df60(uint32_t pnx_entry, struct o_1001df60_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1001df60_1 *machine_edi, struct o_1001d800_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YkWndMyroomBankCtrlMove *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct x_YkWndMyroomBankCtrlMove l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t *t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    struct o_1001d800_v85 *t4;
    uint32_t t5;
    struct o_1001d800_v85 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1001df7f;
        case 2:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1001df8c;
        case 3:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1001dfe1;
        case 4:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1001dfe8;
        case 5:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1001dfeb;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    YmScheduler_fn_1001e070((struct o_1001e070_0 *)self, (struct o_1001e070_1 *)(&l_10));
    t1 = 0u;
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_1c.f_0 = 0x48u;
    *out_edx = t3;
    t4 = ((struct o_1001d800_v85 *)(XI_AT(-32) Mem_AllocDefault(0x48u, (*out_edx), out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        eax = (uintptr_t)t4;
        edx = t5;
    E_1001df7f:;
        *out_eax = (uintptr_t)((struct o_1001d800_v85 *)eax);
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t6 = ((XI_AT(-28) texture_object_ctor((struct o_10039920_0 *)((struct o_1001d800_v85 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1001d800_v85 *)pnx_callee_eax));
        }
        t7 = (*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            loc_14 = in_esi;
            loc_18 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
            esi = (uintptr_t)t6;
        E_1001df8c:;
            ((struct o_1001df60_v49 *)esi)->f_8 = (uintptr_t)self;
            l_1c.f_0 = (uintptr_t)(&l_10);
            *out_eax = eax;
            *out_edx = edx;
            t8 = CYyTexBase_SetName((struct o_100398e0_0 *)((struct o_1001df60_v49 *)esi), (struct o_100398e0_1 *)(&l_10), out_edx);
            t9 = (*out_edx);
            ((struct o_1001df60_v49 *)esi)->f_24 = (uint16_t)self->f_34;
            t10 = self->f_36;
            t11 = ((struct o_1001df60_v49 *)esi)->f_2c;
            ((struct o_1001df60_v49 *)esi)->f_26 = (uint16_t)((uint16_t)t10);
            ((struct o_1001df60_v49 *)esi)->f_28 = (uint8_t)0x20u;
            ((struct o_1001df60_v49 *)esi)->f_29 = (uint8_t)0x20u;
            ((struct o_1001df60_v49 *)esi)->f_20 = (uintptr_t)(&self->a_44[3]);
            ((struct o_1001df60_v49 *)esi)->f_2c = (uint32_t)((uint32_t)t11 | 8u);
            l_1c.f_0 = (uintptr_t)((struct o_1001df60_v49 *)esi);
            *out_eax = ((((uint32_t)t8 & 0xffff0000u) | t10) & 0xffffff00u) | 0x20u;
            *out_edx = (uint32_t)t11 | 8u;
            t12 = (TexMgr_Enqueue((uintptr_t)((struct o_1001df60_v49 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t13 = (uint32_t)(*out_edx);
            {
                *out_ecx = (uintptr_t)self;
                t14 = YmResource_YmResource_add_root_ref((*out_eax), out_ecx, out_edx);
            }
            if (((struct o_100108b0_v483 *)g_1047b970)->f_10 != 1u)
            {
                eax = (uintptr_t)t14;
                edx = g_1047b970;
            }
            else
            {
                eax = (uintptr_t)t14;
                edx = g_1047b970;
            E_1001dfe1:;
                *out_eax = (uintptr_t)((uintptr_t *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
                    t15 = ((XI_AT(-28) TexObj_CreateAndUpload((struct o_10039a30_0 *)((struct o_1001d800_5 *)esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
                }
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            }
        E_1001dfe8:;
            ((struct o_1001d800_v145 *)esi)->f_4 = (uint32_t)(((struct o_1001d800_v145 *)esi)->f_4 + 1u);
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_1001dfeb:;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1001df60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YmScheduler_fn_1001df60(((a0) == 0x1001df7fu ? 1u : (a0) == 0x1001df8cu ? 2u : (a0) == 0x1001dfe1u ? 3u : (a0) == 0x1001dfe8u ? 4u : (a0) == 0x1001dfebu ? 5u : 0u), (struct o_1001df60_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1001df60_1 *)(uintptr_t)(a5), (struct o_1001d800_5 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
