/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259590 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c_10259590.h"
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
uint32_t XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(uint32_t pnx_entry, uintptr_t self, struct o_10154bf0_v69 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10259590_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10259590_14 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_8;
            goto E_1025959d;
        case 2:
            in_eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_8;
            goto E_102595a4;
        case 3:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_102595b8;
        case 4:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_102595fe;
        case 5:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259600;
        case 6:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_1025960e;
        case 7:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259615;
        case 8:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_1025961d;
        case 9:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259622;
        case 10:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259627;
        case 11:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_1025962a;
        case 12:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259631;
        case 13:
            eax = (uintptr_t)((struct o_10259480_11 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_10.f_0;
            goto E_10259634;
        default:
            break;
    }
E_10259590:;
    if (arg3 != 0xffffffffu)
    {
        goto L_102595a4;
    }
E_1025959d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102595a4:;
E_102595a4:;
    *out_eax = in_eax;
    t1 = ((struct o_10259590_14 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), out_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    E_102595fe:;
        esi = 0u;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
    E_102595b8:;
        ((struct o_10259590_v77 *)esi)->f_4 = 0u;
        ((struct o_10259590_v77 *)esi)->f_8 = 6u;
        ((struct o_10259590_v77 *)esi)->f_0 = (uintptr_t)c_1033ceac;
        ((struct o_10259590_v77 *)esi)->f_c = 0u;
        ((struct o_10259590_v77 *)esi)->f_10 = arg1;
        ((struct o_10259590_v77 *)esi)->f_14 = 0xffffffffu;
        ((struct o_10259590_v77 *)esi)->f_1c = arg3;
        *out_eax = arg1;
        t3 = TextInputFiles_AssignCStr(-24, (uintptr_t)(&((struct o_10259590_v77 *)esi)->f_20), (uintptr_t)arg4, 0u, edx, out_eax, out_ecx, out_edx);
        ((struct o_10259590_v77 *)esi)->f_2c = 0u;
        ((struct o_10259590_v77 *)esi)->f_30 = 0u;
        ((struct o_10259590_v77 *)esi)->f_34 = arg2;
        ((struct o_10259590_v77 *)esi)->f_0 = (uintptr_t)c_1033cec0;
        eax = t3;
        edx = arg2;
    }
E_10259600:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = DmsgText_Append((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)esi), out_edx);
    t5 = (*out_edx);
    if (((struct o_10259280_0 *)self)->f_0 != 1u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
    E_1025960e:;
        if (((struct o_10259280_0 *)self)->f_4 == 0)
        {
            eax = (uintptr_t)((struct o_10259280_0 *)self)->f_4;
            goto L_10259631;
        }
        eax = (uintptr_t)((struct o_10259280_0 *)self)->f_4;
    L_10259615:;
    E_10259615:;
        if (((struct o_10259480_v142 *)eax)->f_8 == 2u)
        {
            goto L_10259627;
        }
        ecx = ((struct o_10259480_v142 *)eax)->f_8;
    E_1025961d:;
        if (ecx == 3u)
        {
            goto L_10259627;
        }
    E_10259622:;
        if (ecx != 4u)
        {
            goto L_1025962a;
        }
    L_10259627:;
    E_10259627:;
        ((struct o_10259480_v168 *)eax)->f_10 = esi;
    L_1025962a:;
    E_1025962a:;
        if (((struct o_10259480_v150 *)eax)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_10259480_v150 *)eax)->f_4;
            goto L_10259615;
        }
        eax = (uintptr_t)((struct o_10259480_v150 *)eax)->f_4;
    L_10259631:;
    E_10259631:;
        ((struct o_10259280_0 *)self)->f_0 = 0u;
    }
E_10259634:;
    *out_eax = eax;
    t6 = (DmsgText_IsEmpty((uint32_t *)self, out_eax), (uint32_t)(*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t6;
    return (uint32_t)eax;
}

#undef TextInputFiles_AssignCStr
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_c(((a0) == 0x1025959du ? 1u : (a0) == 0x102595a4u ? 2u : (a0) == 0x102595b8u ? 3u : (a0) == 0x102595feu ? 4u : (a0) == 0x10259600u ? 5u : (a0) == 0x1025960eu ? 6u : (a0) == 0x10259615u ? 7u : (a0) == 0x1025961du ? 8u : (a0) == 0x10259622u ? 9u : (a0) == 0x10259627u ? 10u : (a0) == 0x1025962au ? 11u : (a0) == 0x10259631u ? 12u : (a0) == 0x10259634u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10154bf0_v69 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_10259590_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
