/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101becc0 */
#define XI_TYPED
#include "XiFileImpl_QueueLoad_101becc0.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getFileName_101c3a90.h"

uint32_t XiFileImpl_QueueLoad(struct x_XiFileImpl *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_238;
    struct o_10010020_4 l_234;
    struct o_10010020_4 l_230;
    struct o_10010020_4 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_101beca0_0 l_224;
    struct o_10003710_t3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_228.f_0 = in_esi;
    l_22c.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_230.f_0 = (uintptr_t)(&l_100);
    l_234.f_0 = arg1;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[2])->f_0 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-568) XiFileImpl__getFileName(0u, (uintptr_t)self, arg1, (uintptr_t)(&l_100), (uint32_t)in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        goto L_101bed3f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101bed3f:;
    l_230.f_0 = (uintptr_t)(&l_100);
    l_234.f_0 = 0x100u;
    l_238.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_4)->f_0 = 1u;
    (XI_AT(-572) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8)), 0x100u, (struct x_menu_conf1 *)(&l_100), in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[0])->f_0 = arg4;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[2])->f_0 = arg3;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[1])->f_0 = arg2;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[1])->f_0 = arg5;
    l_230.f_0 = (uintptr_t)(&l_224);
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[2])->f_0 = arg6;
    *out_eax = (uintptr_t)(&l_224);
    *out_edx = arg6;
    t3 = (XI_AT(-564) FsFileThreadManager_FsFileThreadManager_addFileEvent(self->m_threadManager, (struct x_FsFepPalette *)(&l_224), (*out_edx), out_edx));
    t4 = (*out_edx);
    t5 = ((((int32_t)t3) >= 0) * 2u) - 1u;
    *out_edx = t4;
    return t5;
}

#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_QueueLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a18) XiFileImpl_QueueLoad((struct x_XiFileImpl *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
