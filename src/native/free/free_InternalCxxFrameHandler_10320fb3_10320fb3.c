/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320fb3 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_InternalCxxFrameHandler_10320fb3_10320fb3.h"
#include "free_FrameUnwindToState_10321308_10321308.h"
#include "free_inconsistency_10321895_10321895.h"

/* not converted yet: FindHandler */
#ifdef XI_JUDGE32
#include "FindHandler_1032104e.h"
#ifdef XI_STACK
#define FindHandler(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (FindHandler)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define FindHandler(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (FindHandler)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void FindHandler(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FindHandler(sp, ...) (FindHandler)(__VA_ARGS__)
#endif
uintptr_t free_InternalCxxFrameHandler_10320fb3(uint32_t pnx_entry, void *self, struct o_10111f10_t3 *arg5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_10320fb3_9 *machine_ebp, uintptr_t machine_ebx, struct o_10003710_v59 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10320fb3_v102 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[224];
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_4 (*(struct o_10320fb3_v102 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    struct o_10320fb3_v102 *t4;
    struct o_10111f10_t3 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fc4;
        case 2:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fc9;
        case 3:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fd2;
        case 4:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fd8;
        case 5:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fde;
        case 6:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10320fec;
        case 7:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320ff1;
        case 8:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320ff7;
        case 9:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10320fff;
        case 10:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321004;
        case 11:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032100e;
        case 12:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10321026;
        case 13:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032102b;
        case 14:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10321044;
        case 15:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10321047;
        case 16:
            eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1032104a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg5->f_0;
    if (t1 == 0x19930520u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebp = (uintptr_t)(&l_4);
        esi = (uintptr_t)arg5;
    }
    else
    {
    E_10320fc4:;
        *out_esi = (uintptr_t)arg5;
        *out_ebp = (uintptr_t)(&l_4);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
            ((XI_AT(-16) free_inconsistency_10321895(0u, self, (uintptr_t)((struct o_10320fb3_v102 *)(*out_ebp)), (*out_ebx), (*out_edi), in_edx, (uintptr_t)((struct o_10111f10_t3 *)(*out_esi)), (struct o_10005a40_v6732 *)in_fs_base, (*out_ebx), (*out_edi), (uintptr_t)((struct o_10111f10_t3 *)(*out_esi)), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = ((struct o_10320fb3_v102 *)(*out_ebp));
        t5 = ((struct o_10111f10_t3 *)(*out_esi));
        ecx = t2;
        edx = t3;
        ebp = (uintptr_t)t4;
        esi = (uintptr_t)t5;
    }
E_10320fc9:;
    t6 = ((struct o_10320fb3_v123 *)ebp)->f_8->f_4;
    if ((t6 & 0x66u) == 0u)
    {
        eax = (uintptr_t)((struct o_10320fb3_v123 *)ebp)->f_8;
        goto L_10320ff1;
    }
    eax = (uintptr_t)((struct o_10320fb3_v123 *)ebp)->f_8;
E_10320fd2:;
    t7 = ((struct o_1000d400_0 *)esi)->f_4;
    if (t7 == 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
    E_10320fd8:;
        t8 = ((struct o_102e8031_v403 *)ebp)->f_1c;
        if (t8 != 0u)
        {
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_8 = in_esi;
            loc_c = in_edi;
        }
        else
        {
        E_10320fde:;
            l_10.f_0 = 0xffffffffu;
            l_14.f_0 = esi;
            t9 = ((struct o_10320fb3_v140 *)ebp)->f_14;
            l_18.f_0 = t9;
            t10 = ((struct o_10320fb3_v140 *)ebp)->f_c;
            l_1c.f_0 = t10;
            *out_esi = esi;
            *out_edi = 0x19930520u;
            *out_ebp = (uintptr_t)((struct o_10320fb3_v140 *)ebp);
            {
                l_18.f_0 = t9;
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
                ((XI_AT(-32) free_FrameUnwindToState_10321308(0u, (void *)ecx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (void *)(*out_ebp), (*out_ebx), (struct o_10321308_10 *)(*out_edi), (*out_esi), (struct o_10021680_v65 *)t10, (struct o_10321308_10 *)esi, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t11 = (*out_ebx);
            ebx = t11;
        E_10320fec:;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
        }
    }
L_10321047:;
E_10321047:;
    l_10.f_0 = 1u;
    eax = 1u;
L_1032104a:;
E_1032104a:;
    *out_ebx = ebx;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = loc_4;
    return eax;
L_10320ff1:;
E_10320ff1:;
    t12 = ((struct o_100057d0_v234 *)esi)->f_c;
    if (t12 == 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10321047;
    }
E_10320ff7:;
    t13 = ((struct o_100013c0_t3 *)eax)->f_0;
    if (t13 != 0xe06d7363u)
    {
        goto L_1032102b;
    }
E_10320fff:;
    t14 = ((struct o_10320fb3_v186 *)eax)->f_14;
    if (t14 <= 0x19930520u)
    {
        goto L_1032102b;
    }
E_10321004:;
    if (((struct o_10320fb3_v188 *)eax)->f_1c->f_8 == 0u)
    {
        ecx = ((struct o_10320fb3_v188 *)eax)->f_1c->f_8;
        goto L_1032102b;
    }
    ecx = ((struct o_10320fb3_v188 *)eax)->f_1c->f_8;
E_1032100e:;
    t15 = ((struct o_10320fb3_v191 *)ebp)->f_24;
    l_10.f_0 = t15;
    t16 = ((struct o_10320fb3_v191 *)ebp)->f_20;
    l_14.f_0 = t16;
    t17 = ((struct o_10320fb3_v191 *)ebp)->f_1c;
    l_18.f_0 = t17;
    l_1c.f_0 = esi;
    t18 = ((struct o_10320fb3_v191 *)ebp)->f_14;
    l_20.f_0 = t18;
    t19 = ((struct o_10320fb3_v191 *)ebp)->f_10;
    l_24.f_0 = t19;
    t20 = ((struct o_10320fb3_v191 *)ebp)->f_c;
    l_28.f_0 = t20;
    l_2c.f_0 = eax;
    *out_eax = eax;
    t21 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)eax, (uintptr_t)t20, (uintptr_t)t19, (uintptr_t)t18, (uintptr_t)esi, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)t15);
    eax = t21;
E_10321026:;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    goto L_1032104a;
L_1032102b:;
E_1032102b:;
    t22 = ((struct o_10320fb3_v218 *)ebp)->f_20;
    l_10.f_0 = t22;
    t23 = ((struct o_10320fb3_v218 *)ebp)->f_1c;
    l_14.f_0 = t23;
    t24 = ((struct o_10320fb3_v218 *)ebp)->f_24;
    l_18.f_0 = t24;
    l_1c.f_0 = esi;
    t25 = ((struct o_10320fb3_v218 *)ebp)->f_14;
    l_20.f_0 = t25;
    t26 = ((struct o_10320fb3_v218 *)ebp)->f_10;
    l_24.f_0 = t26;
    t27 = ((struct o_10320fb3_v218 *)ebp)->f_c;
    l_28.f_0 = t27;
    l_2c.f_0 = eax;
    *out_esi = esi;
    *out_ebp = (uintptr_t)((struct o_10320fb3_v218 *)ebp);
    {
        l_2c.f_0 = eax;
        l_24.f_0 = t26;
        l_20.f_0 = t25;
        l_18.f_0 = t24;
        l_14.f_0 = t23;
        l_10.f_0 = t22;
        pnx_callee_eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
        (FindHandler(-48, 0x0u, ecx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t27, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
E_10321044:;
    ebx = in_ebx;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    goto L_10321047;
    return 0u;
}

#undef FindHandler
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_InternalCxxFrameHandler_10320fb3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) free_InternalCxxFrameHandler_10320fb3(((a0) == 0x10320fc4u ? 1u : (a0) == 0x10320fc9u ? 2u : (a0) == 0x10320fd2u ? 3u : (a0) == 0x10320fd8u ? 4u : (a0) == 0x10320fdeu ? 5u : (a0) == 0x10320fecu ? 6u : (a0) == 0x10320ff1u ? 7u : (a0) == 0x10320ff7u ? 8u : (a0) == 0x10320fffu ? 9u : (a0) == 0x10321004u ? 10u : (a0) == 0x1032100eu ? 11u : (a0) == 0x10321026u ? 12u : (a0) == 0x1032102bu ? 13u : (a0) == 0x10321044u ? 14u : (a0) == 0x10321047u ? 15u : (a0) == 0x1032104au ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_10111f10_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10320fb3_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10003710_v59 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
