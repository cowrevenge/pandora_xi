/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7797 */
#define XI_TYPED
#include "CD3DXFont_Initialize_102e7797.h"
#include "CD3DXText_Create_102f51a0.h"

uintptr_t CD3DXFont_Initialize(uint32_t pnx_entry, struct o_102e7797_1 *self, struct o_n18863 **arg1, struct o_10001e70_v187 *arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_102e7797_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102e7797_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77a3;
        case 2:
            eax = (*out_eax);
            self = ((struct o_102e7797_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77aa;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77ba;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e7797_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77cb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e7797_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77d2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e7797_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77eb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102e7797_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102e77f0;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102e77eb;
    }
E_102e77a3:;
    if (arg2 == 0)
    {
        goto L_102e77eb;
    }
E_102e77aa:;
    *out_eax = (uintptr_t)(&self->f_48);
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        t1 = (XI_AT(-20) CD3DXText_Create((void *)((struct o_102e7797_1 *)(*out_ecx)), arg1, (struct o_10002780_0 *)(&self->f_48), in_df, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_102e77ba:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&self->f_48);
        *out_edx = edx;
        t3 = XI_CALL_AT(-8, (uintptr_t)g_10329058, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg2);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        self->f_8 = t3;
        if (t3 != 0)
        {
            ecx = t4;
            edx = t5;
        E_102e77d2:;
            self->f_4c = (uintptr_t)arg1;
            XI_CALL_AT(-8, (uintptr_t)(*arg1)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
            esi = (uintptr_t)arg2;
            edi = (uintptr_t)(&self->p_c);
            ecx = 0xfu;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = 0u;
        }
        else
        {
        E_102e77cb:;
            eax = 0x8007000eu;
        }
    }
L_102e77f0:;
E_102e77f0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102e77eb:;
E_102e77eb:;
    eax = 0x8876086cu;
    goto L_102e77f0;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_Initialize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXFont_Initialize(((a0) == 0x102e77a3u ? 1u : (a0) == 0x102e77aau ? 2u : (a0) == 0x102e77bau ? 3u : (a0) == 0x102e77cbu ? 4u : (a0) == 0x102e77d2u ? 5u : (a0) == 0x102e77ebu ? 6u : (a0) == 0x102e77f0u ? 7u : 0u), (struct o_102e7797_1 *)(uintptr_t)(a1), (struct o_n18863 **)(uintptr_t)(a2), (struct o_10001e70_v187 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_102e7797_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
