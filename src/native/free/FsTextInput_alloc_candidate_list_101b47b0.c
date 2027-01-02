/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b47b0 */
#define XI_TYPED
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsCandidateItem_ctor_101b45e0.h"
#include "FsCandidateList_free_101b48b0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

void FsTextInput_alloc_candidate_list(uint32_t pnx_entry, struct o_101b47b0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_101b47b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101b47b0_15 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b47c2;
        case 2:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b47cc;
        case 3:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b47d8;
        case 4:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b47f5;
        case 5:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b4803;
        case 6:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b4807;
        case 7:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b4814;
        case 8:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b4817;
        case 9:
            eax = (uintptr_t)((struct o_101b47b0_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101b4710_v2 *)(*out_edx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101b4819;
        default:
            break;
    }
    ((XI_AT(-12) FsCandidateList_free((struct o_101b48b0_0 *)self, in_df, in_eax, in_edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (((int32_t)arg1) > 60)
    {
        ecx = t1;
        edx = t2;
        goto L_101b47d8;
    }
    ecx = t1;
    edx = t2;
E_101b47c2:;
    if (((int32_t)arg2) > 7680)
    {
        goto L_101b47d8;
    }
E_101b47cc:;
    self->f_21e0 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101b47d8:;
E_101b47d8:;
    self->f_21e0 = (uint8_t)1u;
    t3 = ((uint32_t)arg1 << 4u) + 4u;
    *out_eax = t3;
    {
        l_c.f_0 = in_ebx;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = ((struct o_101b47b0_15 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(t3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
    E_101b4817:;
        ebx = 0u;
    }
    else
    {
        eax = (uintptr_t)t4;
    E_101b47f5:;
        ((struct o_101b47b0_v81 *)eax)->f_0 = arg1;
        if (((int32_t)((uint32_t)arg1 - 1u)) < 0)
        {
            edx = (uintptr_t)(&((struct o_101b47b0_v81 *)eax)->f_4);
            ebx = (uintptr_t)(&((struct o_101b47b0_v81 *)eax)->f_4);
            eax = (uint32_t)arg1 - 1u;
        }
        else
        {
            edx = (uintptr_t)(&((struct o_101b47b0_v81 *)eax)->f_4);
            ebx = (uintptr_t)(&((struct o_101b47b0_v81 *)eax)->f_4);
        E_101b4803:;
            eax = (uint32_t)arg1 - 1u;
            ebp = arg1;
        L_101b4807:;
        E_101b4807:;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_101b4710_v2 *)edx);
            t6 = FsCandidateItem_ctor((struct o_101b45e0_0 *)((struct o_101b4710_v2 *)edx));
            t7 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t6;
                edx = (uint32_t)t7 + 0x10u;
                ebp = (uint32_t)ebp - 1u;
                goto L_101b4807;
            }
            eax = t6;
            edx = (uint32_t)t7 + 0x10u;
        E_101b4814:;
        }
    }
E_101b4819:;
    self->f_21d4 = arg1;
    self->f_21d0 = ebx;
    {
        l_10.f_0 = (uintptr_t)(&g_1037c72c);
        l_c.f_0 = in_ebx;
        (XI_AT(-28) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->a_21d8[0]), arg2, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_21dc = arg2;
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
#define FsTextInput_alloc_candidate_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FsTextInput_alloc_candidate_list(((a0) == 0x101b47c2u ? 1u : (a0) == 0x101b47ccu ? 2u : (a0) == 0x101b47d8u ? 3u : (a0) == 0x101b47f5u ? 4u : (a0) == 0x101b4803u ? 5u : (a0) == 0x101b4807u ? 6u : (a0) == 0x101b4814u ? 7u : (a0) == 0x101b4817u ? 8u : (a0) == 0x101b4819u ? 9u : 0u), (struct o_101b47b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_101b47b0_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
