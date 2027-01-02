/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173a20 */
#define XI_TYPED
#include "shadow_texture_load_step_AllocObject_a_10173a20.h"
#include "Mem_AllocObject_10028640.h"

void shadow_texture_load_step_AllocObject_a(uint32_t pnx_entry, struct o_10173a20_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10173a20_8 *machine_eax, struct x_YmKeyFrame *machine_ebp, struct o_10173a20_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct x_YmKeyFrame *t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a32;
        case 2:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a3f;
        case 3:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a44;
        case 4:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a4b;
        case 5:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a50;
        case 6:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a57;
        case 7:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a58;
        case 8:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a5e;
        case 9:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a64;
        case 10:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a72;
        case 11:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a8f;
        case 12:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173a9e;
        case 13:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173aa6;
        case 14:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173aab;
        case 15:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173ab2;
        case 16:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173ac0;
        case 17:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173acb;
        case 18:
            eax = (uintptr_t)machine_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10173a20_18 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10173ad1;
        default:
            break;
    }
    if (g_10621a08 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = g_10621a08;
        edi = 0u;
        goto L_10173a64;
    }
    edx = g_10621a08;
    edi = 0u;
L_10173a32:;
E_10173a32:;
    if (((int32_t)((struct o_10173a20_v127 *)edx)->f_8) <= 0)
    {
        eax = (uint32_t)((struct o_10173a20_v127 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173a20_v127 *)edx)->f_8;
    }
    else
    {
        eax = (uint32_t)((struct o_10173a20_v127 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173a20_v127 *)edx)->f_8;
    E_10173a3f:;
        eax = (uint32_t)eax + 0x24u;
        esi = ecx;
    L_10173a44:;
    E_10173a44:;
        if ((*((uint8_t *)eax)) == 0x4du)
        {
            goto L_10173a50;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    E_10173a4b:;
        if (((uint8_t)ecx) != 0x6du)
        {
            goto L_10173a58;
        }
    L_10173a50:;
    E_10173a50:;
        if (((struct o_1004e8d0_v14007 *)eax)->f_4 == 0)
        {
            ecx = ((struct o_1004e8d0_v14007 *)eax)->f_4;
        }
        else
        {
            ecx = ((struct o_1004e8d0_v14007 *)eax)->f_4;
        E_10173a57:;
            edi = (uint32_t)edi + 1u;
        }
    L_10173a58:;
    E_10173a58:;
        if (esi != 1u)
        {
            eax = (uint32_t)eax + 0x40u;
            esi = (uint32_t)esi - 1u;
            goto L_10173a44;
        }
        eax = (uint32_t)eax + 0x40u;
    }
E_10173a5e:;
    if ((*((struct o_10173a20_18 **)edx)) != 0)
    {
        edx = (uintptr_t)(*((struct o_10173a20_18 **)edx));
        goto L_10173a32;
    }
    edx = (uintptr_t)(*((struct o_10173a20_18 **)edx));
L_10173a64:;
E_10173a64:;
    self->f_4 = 0u;
    self->f_8 = edi;
    if (edi != 0)
    {
    E_10173a72:;
        t1 = ((struct x_YmKeyFrame *)(XI_AT(-28) Mem_AllocObject(ecx, (uint32_t)edi << 6u, 4u, edx, out_ecx, out_edx)));
        self->f_4 = (uintptr_t)t1;
        if (g_10621a08 == 0)
        {
            goto L_10173ad1;
        }
        edx = g_10621a08;
        ebp = (uintptr_t)t1;
    L_10173a8f:;
    E_10173a8f:;
        if (((int32_t)((struct o_10173a20_v127 *)edx)->f_8) <= 0)
        {
            goto L_10173acb;
        }
        eax = (uint32_t)((struct o_10173a20_v127 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173a20_v127 *)edx)->f_8;
        ebx = 0u;
    L_10173a9e:;
    E_10173a9e:;
        if (((struct o_10173a20_v161 *)eax)->f_24 == 0x4du)
        {
            goto L_10173aab;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10173a20_v161 *)eax)->f_24;
    E_10173aa6:;
        if (((uint8_t)ecx) != 0x6du)
        {
            goto L_10173ac0;
        }
    L_10173aab:;
    E_10173aab:;
        if (((struct o_10173a20_v165 *)eax)->f_28 != 0u)
        {
        E_10173ab2:;
            esi = (uintptr_t)((struct o_10001520_v178 *)eax);
            edi = (uintptr_t)((struct o_10173a20_v167 *)ebp);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ebp = (uintptr_t)((((struct o_10173a20_v167 *)ebp) + (1)));
        }
    L_10173ac0:;
    E_10173ac0:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_100215c0_v96 *)edx)->f_8))
        {
            eax = (uint32_t)eax + 0x40u;
            ecx = ((struct o_100215c0_v96 *)edx)->f_8;
            ebx = (uint32_t)ebx + 1u;
            goto L_10173a9e;
        }
    L_10173acb:;
    E_10173acb:;
        if ((*((struct o_10173a20_18 **)edx)) != 0)
        {
            edx = (uintptr_t)(*((struct o_10173a20_18 **)edx));
            goto L_10173a8f;
        }
    }
L_10173ad1:;
E_10173ad1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define shadow_texture_load_step_AllocObject_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) shadow_texture_load_step_AllocObject_a(((a0) == 0x10173a32u ? 1u : (a0) == 0x10173a3fu ? 2u : (a0) == 0x10173a44u ? 3u : (a0) == 0x10173a4bu ? 4u : (a0) == 0x10173a50u ? 5u : (a0) == 0x10173a57u ? 6u : (a0) == 0x10173a58u ? 7u : (a0) == 0x10173a5eu ? 8u : (a0) == 0x10173a64u ? 9u : (a0) == 0x10173a72u ? 10u : (a0) == 0x10173a8fu ? 11u : (a0) == 0x10173a9eu ? 12u : (a0) == 0x10173aa6u ? 13u : (a0) == 0x10173aabu ? 14u : (a0) == 0x10173ab2u ? 15u : (a0) == 0x10173ac0u ? 16u : (a0) == 0x10173acbu ? 17u : (a0) == 0x10173ad1u ? 18u : 0u), (struct o_10173a20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10173a20_8 *)(uintptr_t)(a8), (struct x_YmKeyFrame *)(uintptr_t)(a9), (struct o_10173a20_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
