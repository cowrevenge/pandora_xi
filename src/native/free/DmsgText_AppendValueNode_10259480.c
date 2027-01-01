/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259480 */
#define XI_TYPED
#include "DmsgText_AppendValueNode_10259480.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

/* not converted yet: TextInputFiles_AssignCStr */
#ifdef XI_JUDGE32
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#ifdef XI_STACK
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TextInputFiles_AssignCStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AssignCStr(sp, ...) (TextInputFiles_AssignCStr)(__VA_ARGS__)
#endif
void DmsgText_AppendValueNode(uint32_t pnx_entry, struct o_10259280_0 *self, struct o_10258d20_2 *arg1, uint32_t arg2, struct o_100a2dd0_v187 **arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259280_0 *machine_edi, struct o_10259480_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10259480_9 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100a2dd0_v187 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100a2dd0_v187 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259494;
        case 2:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102594e6;
        case 3:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102594f0;
        case 4:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102594fa;
        case 5:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102594fc;
        case 6:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259509;
        case 7:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259510;
        case 8:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259514;
        case 9:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025951c;
        case 10:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259524;
        case 11:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259529;
        case 12:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259533;
        case 13:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259538;
        case 14:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025953e;
        case 15:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259541;
        case 16:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10259548;
        case 17:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025954e;
        default:
            break;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_10259480_9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    E_102594fa:;
        esi = 0u;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
    E_10259494:;
        ((struct o_10259480_v92 *)esi)->f_4 = 0u;
        ((struct o_10259480_v92 *)esi)->f_8 = 6u;
        ((struct o_10259480_v92 *)esi)->f_0 = (uintptr_t)c_1033ceac;
        ((struct o_10259480_v92 *)esi)->f_c = 0u;
        ((struct o_10259480_v92 *)esi)->f_10 = (uintptr_t)arg1;
        ((struct o_10259480_v92 *)esi)->f_14 = 0xffffffffu;
        *out_edx = edx;
        TextInputFiles_AssignCStr(-16, (uintptr_t)(&((struct o_10259480_v92 *)esi)->f_20), 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_edx);
        ((struct o_10259480_v92 *)esi)->f_2c = 0u;
        ((struct o_10259480_v92 *)esi)->f_30 = (uintptr_t)arg3;
        ((struct o_10259480_v92 *)esi)->f_34 = arg2;
        ((struct o_10259480_v92 *)esi)->f_0 = (uintptr_t)c_1033cec0;
        if (arg2 != 0u)
        {
            edx = t3;
        E_102594f0:;
            *out_eax = (uintptr_t)(*arg3);
            *out_edx = edx;
            t7 = *arg3;
            t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
            t9 = (*out_edx);
            ((struct o_10259480_v119 *)esi)->f_1c = t8;
            eax = t8;
            edx = t9;
        }
        else
        {
        E_102594e6:;
            *out_eax = arg2;
            *out_edx = (uintptr_t)(*arg3);
            t4 = *arg3;
            t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
            t6 = (*out_edx);
            ((struct o_10259480_v119 *)esi)->f_1c = t5;
            eax = t5;
            edx = t6;
        }
    }
E_102594fc:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = DmsgText_Append((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)esi), out_edx);
    t11 = (*out_edx);
    if (self->f_0 != 1u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        edx = t11;
    E_10259509:;
        if (self->f_4 == 0)
        {
            eax = (uintptr_t)self->f_4;
        }
        else
        {
            eax = (uintptr_t)self->f_4;
        E_10259510:;
            edx = (uintptr_t)arg1;
        L_10259514:;
        E_10259514:;
            if (((struct o_10259480_v142 *)eax)->f_8 != 2u)
            {
                ecx = ((struct o_10259480_v142 *)eax)->f_8;
                goto L_10259524;
            }
        E_1025951c:;
            t12 = ((struct o_10259480_v144 *)eax)->f_c;
            ((struct o_10259480_v144 *)eax)->f_10 = (uintptr_t)((struct o_10259480_v146 *)esi);
            ecx = t12;
        L_1025953e:;
        E_1025953e:;
            ((struct o_10259480_v146 *)esi)->f_14 = ecx;
        L_10259541:;
        E_10259541:;
            if (((struct o_10259480_v150 *)eax)->f_4 != 0)
            {
                eax = (uintptr_t)((struct o_10259480_v150 *)eax)->f_4;
                goto L_10259514;
            }
            eax = (uintptr_t)((struct o_10259480_v150 *)eax)->f_4;
        }
    E_10259548:;
        self->f_0 = 0u;
    }
E_1025954e:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_IsEmpty((uint32_t *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return;
L_10259524:;
E_10259524:;
    if (ecx != 3u)
    {
        goto L_10259533;
    }
E_10259529:;
    t13 = ((struct o_10259480_v162 *)eax)->f_c;
    ((struct o_10259480_v162 *)eax)->f_10 = (uintptr_t)((struct o_10259480_v146 *)esi);
    ecx = t13;
    edx = (uintptr_t)((struct o_10259480_v162 *)eax);
    goto L_1025953e;
L_10259533:;
E_10259533:;
    if (ecx != 4u)
    {
        goto L_10259541;
    }
E_10259538:;
    ((struct o_10259480_v168 *)eax)->f_10 = (uintptr_t)((struct o_10259480_v146 *)esi);
    ecx = ((struct o_10259480_v170 *)edx)->f_c;
    goto L_1025953e;
    return;
}

#undef TextInputFiles_AssignCStr
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendValueNode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) DmsgText_AppendValueNode(((a0) == 0x10259494u ? 1u : (a0) == 0x102594e6u ? 2u : (a0) == 0x102594f0u ? 3u : (a0) == 0x102594fau ? 4u : (a0) == 0x102594fcu ? 5u : (a0) == 0x10259509u ? 6u : (a0) == 0x10259510u ? 7u : (a0) == 0x10259514u ? 8u : (a0) == 0x1025951cu ? 9u : (a0) == 0x10259524u ? 10u : (a0) == 0x10259529u ? 11u : (a0) == 0x10259533u ? 12u : (a0) == 0x10259538u ? 13u : (a0) == 0x1025953eu ? 14u : (a0) == 0x10259541u ? 15u : (a0) == 0x10259548u ? 16u : (a0) == 0x1025954eu ? 17u : 0u), (struct o_10259280_0 *)(uintptr_t)(a1), (struct o_10258d20_2 *)(uintptr_t)(a2), (a3), (struct o_100a2dd0_v187 **)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10259280_0 *)(uintptr_t)(a8), (struct o_10259480_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
