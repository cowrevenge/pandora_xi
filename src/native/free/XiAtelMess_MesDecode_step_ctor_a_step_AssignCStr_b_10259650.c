/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259650 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b_10259650.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgCodeNode_do_Append_10259780.h"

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
uintptr_t XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(uint32_t pnx_entry, struct o_10259340_1 *self, uintptr_t arg1, uintptr_t arg2, struct o_10154bf0_v69 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259340_1 *machine_ebp, struct o_10259650_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_10259650_12 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            goto E_1025965d;
        case 2:
            in_eax = (*out_eax);
            self = ((struct o_10259340_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            goto E_10259664;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10259675;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102596d0;
        default:
            break;
    }
E_10259650:;
    if (arg2 != 0xffffffffu)
    {
        goto L_10259664;
    }
E_1025965d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return 0u;
L_10259664:;
E_10259664:;
    *out_eax = in_eax;
    t1 = ((struct o_10259650_12 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x38u), out_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_102596d0;
    }
    edx = t2;
    esi = (uintptr_t)t1;
E_10259675:;
    ((struct o_10259650_v28 *)esi)->f_4 = 0u;
    ((struct o_10259650_v28 *)esi)->f_8 = 6u;
    ((struct o_10259650_v28 *)esi)->f_0 = (uintptr_t)c_1033ceac;
    ((struct o_10259650_v28 *)esi)->f_c = 2u;
    ((struct o_10259650_v28 *)esi)->f_10 = arg1;
    ((struct o_10259650_v28 *)esi)->f_14 = 0xffffffffu;
    ((struct o_10259650_v28 *)esi)->f_1c = arg2;
    *out_eax = arg1;
    *out_edx = edx;
    t3 = TextInputFiles_AssignCStr(-20, (uintptr_t)(&((struct o_10259650_v28 *)esi)->f_20), (uintptr_t)arg3, 0u, edx, out_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    ((struct o_10259650_v28 *)esi)->f_2c = 0u;
    ((struct o_10259650_v28 *)esi)->f_30 = 0u;
    ((struct o_10259650_v28 *)esi)->f_0 = (uintptr_t)c_1033cec0;
    t5 = (XI_AT(-20) DmsgCodeNode_do_Append(0u, self, (struct o_10259780_2 *)((struct o_10259650_v28 *)esi), (struct o_10259780_3 *)eax, in_edi, edx, (uintptr_t)((struct o_10259650_v28 *)esi), (struct o_100d54c0_v501 *)in_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return t5;
L_102596d0:;
E_102596d0:;
    *out_eax = eax;
    t6 = (XI_AT(-20) DmsgCodeNode_do_Append(0u, self, 0, (struct o_10259780_3 *)eax, in_edi, edx, esi, (struct o_100d54c0_v501 *)in_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return t6;
    return eax;
}

#undef TextInputFiles_AssignCStr
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_b(((a0) == 0x1025965du ? 1u : (a0) == 0x10259664u ? 2u : (a0) == 0x10259675u ? 3u : (a0) == 0x102596d0u ? 4u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10154bf0_v69 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10259340_1 *)(uintptr_t)(a11), (struct o_10259650_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
