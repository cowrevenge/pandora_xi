/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c08c0 */
#define XI_TYPED
#include "XiFileImpl_writeSaveDataFileNow_101c08c0.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_101c3e40_101c3e40.h"

uintptr_t XiFileImpl_writeSaveDataFileNow(uint32_t pnx_entry, struct o_101c08c0_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_edi, struct o_101c08c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_100013c0_t3 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_12c.f_0;
            in_esi = l_128.f_0;
            *out_edi = l_12c.f_0;
            *out_esi = l_128.f_0;
            goto E_101c093e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_12c.f_0;
            in_esi = l_128.f_0;
            *out_edi = l_12c.f_0;
            *out_esi = l_128.f_0;
            goto E_101c094c;
        default:
            break;
    }
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_124.a_0[0].f_108) = 0u;
    *(&l_124.a_0[0].f_10c) = 0u;
    *(&l_124.a_0[0].f_110) = 0u;
    *(&l_124.a_0[0].f_114) = 0u;
    *(&l_124.a_0[0].f_118) = 0u;
    *(&l_124.a_0[0].f_11c) = 0u;
    *(&l_124.a_0[0].f_120) = 0u;
    l_130.f_0 = arg6;
    l_134.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    l_138.f_0 = (uint32_t)arg2;
    l_13c.f_0 = (uint32_t)arg1;
    *out_eax = arg1;
    t1 = (uint32_t)(XI_AT(-320) fn_101c3e40(0u, (uint32_t)arg6, arg1, arg2, (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8)), reg_ebp, (*out_edx), (uint32_t)(*out_esi), out_ecx));
    if (((int32_t)t1) >= 0)
    {
        goto L_101c094c;
    }
    eax = t1;
E_101c093e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101c094c:;
E_101c094c:;
    *(&l_124.a_0[0].f_10c) = arg3;
    l_130.f_0 = arg5;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 3u;
    *(&l_124.a_0[0].f_110) = arg4;
    *out_eax = arg5;
    *out_edx = arg4;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XiFileImpl__convertToOpenMode(arg5, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *(&l_124.a_0[0].f_114) = t2;
    l_130.f_0 = (uintptr_t)(&l_124);
    t4 = (XI_AT(-308) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, t3, reg_ebx, (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_124), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_writeSaveDataFileNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) XiFileImpl_writeSaveDataFileNow(((a0) == 0x101c093eu ? 1u : (a0) == 0x101c094cu ? 2u : 0u), (struct o_101c08c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_101c08c0_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
