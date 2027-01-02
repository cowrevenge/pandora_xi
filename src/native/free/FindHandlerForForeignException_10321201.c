/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321201 */
#define XI_TYPED
#include "FindHandlerForForeignException_10321201.h"
#include "CatchIt_103213bc.h"
#include "free_CallSETranslator_10316400_10316400.h"
#include "free_getptd_1031a04d_1031a04d.h"

/* not converted yet: free_GetRangeOfTrysToCheck_1031652b */
#ifdef XI_JUDGE32
#include "free_GetRangeOfTrysToCheck_1031652b_1031652b.h"
#ifdef XI_STACK
#define free_GetRangeOfTrysToCheck_1031652b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(free_GetRangeOfTrysToCheck_1031652b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define free_GetRangeOfTrysToCheck_1031652b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(free_GetRangeOfTrysToCheck_1031652b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t free_GetRangeOfTrysToCheck_1031652b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_GetRangeOfTrysToCheck_1031652b(sp, ...) (free_GetRangeOfTrysToCheck_1031652b)(__VA_ARGS__)
#endif
void FindHandlerForForeignException(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_100db8f0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, struct o_10321201_16 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_10321201_v71 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10321201_16 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032120d;
        case 2:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10321213;
        case 3:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1032122d;
        case 4:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10321234;
        case 5:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1032124b;
        case 6:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_10321250;
        case 7:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_10321258;
        case 8:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_1032125c;
        case 9:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_10321261;
        case 10:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_10321273;
        case 11:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_10321279;
        case 12:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1032129c;
        case 13:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_1032129f;
        case 14:
            eax = (uintptr_t)((struct o_10321201_18 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100db8f0_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            goto E_103212a7;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = self;
    l_c = self;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_10321201_v71 *)(XI_AT(-24) free_getptd_1031a04d((void *)self, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_1032120d:;
    if (((struct o_10321201_v73 *)eax)->f_68 == 0u)
    {
        loc_4 = in_ebp;
        loc_8 = self;
        loc_c = self;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10321234;
    }
E_10321213:;
    l_18.f_0 = arg8;
    l_1c.f_0 = arg7;
    l_20.f_0 = arg5;
    l_24.f_0 = arg4;
    l_28.f_0 = arg3;
    l_2c.f_0 = arg2;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_24.f_0 = arg4;
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t4 = (XI_AT(-52) free_CallSETranslator_10316400(0u, (void *)ecx, arg5, arg7, arg8, (struct o_100013c0_t3 *)arg1, arg2, arg3, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), (struct o_10004ed0_0 **)in_fs_base, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1032122d:;
    if (eax != 0)
    {
        goto L_103212a7;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_10321234:;
E_10321234:;
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = arg6;
    l_24.f_0 = arg7;
    l_28.f_0 = arg5;
    *out_eax = (uintptr_t)(&l_8);
    {
        l_20.f_0 = arg6;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&l_c);
        t7 = ((struct o_10321201_16 *)free_GetRangeOfTrysToCheck_1031652b(-44, 0x0u, ecx, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_fs_base, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), arg5, arg7, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
E_1032124b:;
    esi = (uintptr_t)((struct o_10321201_16 *)eax);
    loc_8 = l_8.f_0;
L_10321250:;
E_10321250:;
    if ((uint32_t)loc_8 >= (uint32_t)l_c)
    {
        goto L_103212a7;
    }
E_10321258:;
    if (((int32_t)arg6) >= ((int32_t)(*((uint32_t *)esi))))
    {
    E_1032125c:;
        if (((int32_t)arg6) <= ((int32_t)((struct o_10005a40_v6916 *)esi)->f_4))
        {
        E_10321261:;
            if ((*(uint32_t *)((unsigned char *)(((struct o_10321201_v147 *)esi)->f_10) - 12 + ((int32_t)(((struct o_10321201_v147 *)esi)->f_c)) * 16)) == 0u)
            {
                eax = (uintptr_t)(((unsigned char *)(((struct o_10321201_v147 *)esi)->f_10) + ((int32_t)(((struct o_10321201_v147 *)esi)->f_c)) * 16));
                ecx = *(uint32_t *)((unsigned char *)(((struct o_10321201_v147 *)esi)->f_10) - 12 + ((int32_t)(((struct o_10321201_v147 *)esi)->f_c)) * 16);
                goto L_10321279;
            }
            eax = (uintptr_t)(((unsigned char *)(((struct o_10321201_v147 *)esi)->f_10) + ((int32_t)(((struct o_10321201_v147 *)esi)->f_c)) * 16));
            ecx = *(uint32_t *)((unsigned char *)(((struct o_10321201_v147 *)esi)->f_10) - 12 + ((int32_t)(((struct o_10321201_v147 *)esi)->f_c)) * 16);
        E_10321273:;
            if (((struct o_10065320_v1682 *)ecx)->f_8 != 0u)
            {
                goto L_1032129f;
            }
        L_10321279:;
        E_10321279:;
            l_18.f_0 = 1u;
            l_1c.f_0 = arg8;
            l_20.f_0 = arg7;
            l_24.f_0 = esi;
            l_28.f_0 = 0u;
            l_2c.f_0 = (uint32_t)((uint32_t)eax - 0x10u);
            l_30.f_0 = arg5;
            l_34.f_0 = arg4;
            l_38.f_0 = arg3;
            l_3c.f_0 = arg2;
            l_40.f_0 = (uintptr_t)arg1;
            *out_edx = (uint32_t)edx;
            {
                l_38.f_0 = arg3;
                l_20.f_0 = arg7;
                ((XI_AT(-68) CatchIt(0u, (void *)ecx, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fs_base, (struct o_100224d0_v1129 *)(*out_ebp), (struct o_10003710_v59 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_10003710_t3 *)(*out_esi), (uintptr_t)arg1, arg2, arg4, arg5, (uint32_t)eax - 0x10u, 0u, (struct o_100013c0_t3 *)esi, arg8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t9 = (uint32_t)(*out_edx);
            edx = t9;
        E_1032129c:;
            loc_8 = l_8.f_0;
        }
    }
L_1032129f:;
E_1032129f:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
    esi = (uint32_t)esi + 0x14u;
    loc_8 = (uint32_t)loc_8 + 1u;
    goto L_10321250;
L_103212a7:;
E_103212a7:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef free_GetRangeOfTrysToCheck_1031652b
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FindHandlerForForeignException(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) FindHandlerForForeignException(((a0) == 0x1032120du ? 1u : (a0) == 0x10321213u ? 2u : (a0) == 0x1032122du ? 3u : (a0) == 0x10321234u ? 4u : (a0) == 0x1032124bu ? 5u : (a0) == 0x10321250u ? 6u : (a0) == 0x10321258u ? 7u : (a0) == 0x1032125cu ? 8u : (a0) == 0x10321261u ? 9u : (a0) == 0x10321273u ? 10u : (a0) == 0x10321279u ? 11u : (a0) == 0x1032129cu ? 12u : (a0) == 0x1032129fu ? 13u : (a0) == 0x103212a7u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100db8f0_0 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_10321201_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
