/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d46db */
#define XI_TYPED
#include "D3DXLoadVolumeFromFileInMemory_102d46db.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

/* not converted yet: CD3DXImage_ctor */
#ifdef XI_JUDGE32
#include "CD3DXImage_ctor_102daff3.h"
#define CD3DXImage_ctor(a0) ((uintptr_t)(uint32_t)(CD3DXImage_ctor)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t CD3DXImage_ctor(uintptr_t);
#endif
/* not converted yet: CD3DXImage_dtor */
#ifdef XI_JUDGE32
#include "CD3DXImage_dtor_102db00c.h"
#ifdef XI_STACK
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CD3DXImage_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXImage_dtor(sp, ...) (CD3DXImage_dtor)(__VA_ARGS__)
#endif
/* not converted yet: CD3DXImage_Load */
#ifdef XI_JUDGE32
#include "CD3DXImage_Load_102dd405.h"
#ifdef XI_STACK
#define CD3DXImage_Load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CD3DXImage_Load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CD3DXImage_Load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CD3DXImage_Load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CD3DXImage_Load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXImage_Load(sp, ...) (CD3DXImage_Load)(__VA_ARGS__)
#endif
uintptr_t D3DXLoadVolumeFromFileInMemory(struct o_102d43f5_v32 *arg4, uintptr_t arg5, struct o_10004eb0_0 *arg6, uintptr_t arg7, uint32_t arg8, struct o_102d2840_2 *arg9, struct o_1000fe50_1 **arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n18858 *)(uintptr_t)(xi_my + (-112)))
#else
    struct o_10010020_4 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10010020_4 l_98;
    struct o_10010020_4 l_94;
    struct o_10010020_4 l_90;
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    struct o_10010020_4 l_84;
    struct o_10010020_4 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_n18858 l_70;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_100013c0_t3 *)&l_70.p_6c)->f_0 = (uint32_t)in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (CD3DXImage_ctor((uintptr_t)(&l_70)), 0u);
    t2 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_102d474e;
    }
    eax = t1;
    edx = t2;
    if (arg4 == 0)
    {
        goto L_102d474e;
    }
    if (arg5 == 0)
    {
        goto L_102d474e;
    }
    l_7c.f_0 = 1u;
    l_80.f_0 = (uintptr_t)arg9;
    l_84.f_0 = arg5;
    l_88.f_0 = (uintptr_t)arg4;
    t3 = CD3DXImage_Load(-140, 0x0u, (uintptr_t)(&l_70), 1u, (uintptr_t)arg4, arg5, (uintptr_t)arg9, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_zf, in_ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        edx = t4;
        goto L_102d4718;
    }
    eax = t3;
    edx = t4;
L_102d4714:;
    esi = eax;
L_102d4753:;
    (CD3DXImage_dtor(-124, (uintptr_t)(&l_70), edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_70.p_6c)->f_0;
    return esi;
L_102d4718:;
    l_7c.f_0 = 6u;
    if (arg6 == 0)
    {
        goto L_102d4763;
    }
    esi = (uintptr_t)arg6;
    edi = (uintptr_t)((&l_70.a_54[0]));
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((uint32_t)(*(&l_70.a_54[2])) > (uint32_t)(*(&l_70.a_0[0].a_4[2])))
    {
        eax = *(&l_70.a_54[2]);
        goto L_102d474e;
    }
    eax = *(&l_70.a_54[2]);
    if ((uint32_t)(*(&l_70.a_54[0])) > (uint32_t)eax)
    {
        goto L_102d474e;
    }
    if ((uint32_t)(*(&l_70.a_54[3])) > (uint32_t)(*(&l_70.a_0[0].a_4[3])))
    {
        eax = *(&l_70.a_54[3]);
        goto L_102d474e;
    }
    eax = *(&l_70.a_54[3]);
    if ((uint32_t)(*(&l_70.a_54[1])) > (uint32_t)eax)
    {
        goto L_102d474e;
    }
    if ((*((uint32_t *)&l_70.p_68)) > (uint32_t)(*(&l_70.a_0[0].a_4[4])))
    {
        eax = *((uint32_t *)&l_70.p_68);
        goto L_102d474e;
    }
    eax = *((uint32_t *)&l_70.p_68);
    if ((uint32_t)(*(&l_70.a_54[4])) <= ((uint32_t)eax))
    {
        goto L_102d4768;
    }
L_102d474e:;
    esi = 0x8876086cu;
    loc_4 = (uint32_t)in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
    goto L_102d4753;
L_102d4763:;
    esi = (uintptr_t)(((struct o_10002760_0 *)&l_70.a_0[0].a_4[5]));
    edi = (uintptr_t)((&l_70.a_54[0]));
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
L_102d4768:;
    l_7c.f_0 = arg8;
    l_80.f_0 = arg7;
    l_84.f_0 = (uintptr_t)((&l_70.a_54[0]));
    t5 = ((struct o_10002780_0 *)&l_70.a_0[0].a_4[1])->f_0;
    l_88.f_0 = t5;
    t6 = ((struct o_10002780_0 *)&l_70.a_0[1].a_4[3])->f_0;
    l_8c.f_0 = t6;
    t7 = ((struct o_10002780_0 *)&l_70.a_0[1].a_4[2])->f_0;
    l_90.f_0 = t7;
    t8 = l_70.a_0[0].f_0;
    l_94.f_0 = t8;
    t9 = ((struct o_10002780_0 *)&l_70.a_0[0].a_4[0])->f_0;
    l_98.f_0 = t9;
    l_9c.f_0 = arg3;
    l_a0.f_0 = arg2;
    l_a4.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    t10 = (XI_AT(-168) D3DXLoadVolumeFromMemory(t9, t8, t7, t6, t5, (struct o_10002760_0 *)((&l_70.a_54[0])), arg8, arg1, arg2, arg3, arg8, 0u, 0u, edi, edx, esi, arg7, &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d4714;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d4753;
    return eax;
}

#undef CD3DXImage_ctor
#undef CD3DXImage_dtor
#undef CD3DXImage_Load
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadVolumeFromFileInMemory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) D3DXLoadVolumeFromFileInMemory((struct o_102d43f5_v32 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004eb0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_102d2840_2 *)(uintptr_t)(a5), (struct o_1000fe50_1 **)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
