/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100542f0 */
#define XI_TYPED
#include "YmGenerater_SysClose_100542f0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmGenerater_dtor_10048000.h"

/* not converted yet: YmGenerater_Stop */
#ifdef XI_JUDGE32
#include "YmGenerater_Stop_100538e0.h"
#ifdef XI_STACK
#define YmGenerater_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmGenerater_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define YmGenerater_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmGenerater_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t YmGenerater_Stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_Stop(sp, ...) (YmGenerater_Stop)(__VA_ARGS__)
#endif
/* not converted yet: YmResourceFile_fn_10074180 */
#ifdef XI_JUDGE32
#include "YmResourceFile_fn_10074180_10074180.h"
#ifdef XI_STACK
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmResourceFile_fn_10074180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResourceFile_fn_10074180(sp, ...) (YmResourceFile_fn_10074180)(__VA_ARGS__)
#endif
void YmGenerater_SysClose(uint32_t pnx_entry, struct o_100542f0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_100542f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1002d8f0_v51 *t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10054322;
        case 2:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10054333;
        case 3:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1005433d;
        case 4:
            eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10054347;
        default:
            break;
    }
E_100542f0:;
    l_4 = in_esi;
    l_8 = in_edi;
    l_c = (uintptr_t)self;
    self->f_0 = (struct o_n17347 *)c_1032b69c;
    self->a_30[0] = (uintptr_t)c_1032b680;
    l_c = 0u;
    *out_edx = in_edx;
    t1 = YmGenerater_Stop(-16, 0x0u, (uintptr_t)self, 0u, (uintptr_t)(&l_c), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    ((XI_AT(-12) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(&self->a_30[0]), edx, out_edx)), 0u);
    t3 = (*out_edx);
    if (self->f_a8 == 0)
    {
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)self->f_a8;
        edx = t3;
    E_10054322:;
        l_c = 1u;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)1u);
        t4 = (*out_edx);
        self->f_a8 = 0;
        edx = t4;
    }
E_10054333:;
    if (self->f_f8 != 0)
    {
        eax = (uintptr_t)self->f_f8;
    E_1005433d:;
        ((struct o_100538e0_v157 *)eax)->f_164 = 0u;
    }
E_10054347:;
    t5 = self->f_14;
    l_c = (uintptr_t)t5;
    *out_eax = (uintptr_t)t5;
    *out_edx = edx;
    t6 = ((uint32_t)YmResourceFile_fn_10074180(-16, 0x0u, g_1047d128, (uintptr_t)t5, eax, g_1047d128, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    (XI_AT(0) YmGenerater_dtor((struct o_10048000_0 *)self, 0u, 0u, 0u, t7, 0u, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx, out_esi));
    return;
    return;
}

#undef YmGenerater_Stop
#undef YmResourceFile_fn_10074180
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_SysClose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YmGenerater_SysClose(((a0) == 0x10054322u ? 1u : (a0) == 0x10054333u ? 2u : (a0) == 0x1005433du ? 3u : (a0) == 0x10054347u ? 4u : 0u), (struct o_100542f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_100542f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
