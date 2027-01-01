/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d4797 */
#define XI_TYPED
#include "D3DXLoadVolumeFromVolume_102d4797.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

/* not converted yet: CD3DXLockVolume_Lock */
#ifdef XI_JUDGE32
#include "CD3DXLockVolume_Lock_102e143e.h"
#ifdef XI_STACK
#define CD3DXLockVolume_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CD3DXLockVolume_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CD3DXLockVolume_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CD3DXLockVolume_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CD3DXLockVolume_Lock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXLockVolume_Lock(sp, ...) (CD3DXLockVolume_Lock)(__VA_ARGS__)
#endif
uintptr_t D3DXLoadVolumeFromVolume(struct o_1000fe50_1 **arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uint32_t arg8, struct o_1000fe50_1 **arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_2c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-44)))
#define l_8 (*(struct o_100446a0_v233 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10002760_0 l_2c;
    struct o_100446a0_v233 **l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_58;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    *out_edx = in_edx;
    CD3DXLockVolume_ctor((struct o_10004ed0_0 *)(&l_8));
    t1 = (uint32_t)(*out_edx);
    if (arg1 != 0)
    {
        edx = t1;
        goto L_102d47b4;
    }
    edx = t1;
L_102d47ad:;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_58 = in_esi;
L_102d480e:;
    CD3DXLockVolume_dtor(&l_8);
    *out_esi = l_58.f_0;
    *out_ebp = l_4.f_0;
    return esi;
L_102d47b4:;
    if (arg4 == 0)
    {
        goto L_102d47ad;
    }
    if (arg1 != arg4)
    {
        eax = 1u;
    }
    else
    {
        eax = 0x10001u;
    }
    l_5c.f_0 = (uint32_t)eax;
    l_60.f_0 = 0u;
    l_64.f_0 = arg6;
    l_68.f_0 = (uint32_t)arg5;
    l_6c.f_0 = (uintptr_t)arg4;
    l_70.f_0 = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = reg_eax;
        t2 = CD3DXLockVolume_Lock(-116, 0x0u, (uintptr_t)(&l_8), 0u, (uint32_t)eax, (uintptr_t)(&l_54), (uintptr_t)arg4, arg5, 0u, (uint32_t)(*out_ebp), reg_ebx, reg_edi, edx, (*out_esi), reg_ebx, reg_edi, (*out_esi), arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t4;
        goto L_102d480c;
    }
    ecx = t3;
    edx = t4;
    l_5c.f_0 = arg8;
    l_60.f_0 = (uint32_t)arg7;
    l_64.f_0 = (uintptr_t)(&l_2c);
    l_68.f_0 = (uint32_t)arg5;
    t5 = l_48.f_0;
    l_6c.f_0 = t5;
    t6 = l_4c.f_0;
    l_70.f_0 = t6;
    t7 = l_50.f_0;
    l_74.f_0 = (uint32_t)t7;
    t8 = l_54.f_0;
    l_78.f_0 = (uint32_t)t8;
    l_7c.f_0 = arg3;
    l_80.f_0 = arg2;
    l_84.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    t9 = (XI_AT(-136) D3DXLoadVolumeFromMemory(t8, t7, t6, t5, arg5, &l_2c, arg8, arg1, arg2, arg3, 0u, (uint32_t)(*out_ebp), reg_ebx, reg_edi, (*out_edx), (*out_esi), arg7, &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t10;
        esi = 0u;
        goto L_102d480e;
    }
    eax = t9;
    edx = t10;
L_102d480c:;
    esi = eax;
    goto L_102d480e;
    return 0u;
}

#undef CD3DXLockVolume_Lock
#undef l_2c
#undef l_4
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadVolumeFromVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a13) D3DXLoadVolumeFromVolume((struct o_1000fe50_1 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1000fe50_1 **)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
