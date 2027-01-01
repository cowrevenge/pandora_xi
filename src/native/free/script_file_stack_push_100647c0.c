/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100647c0 */
#define XI_TYPED
#include "script_file_stack_push_100647c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"

/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
uint32_t script_file_stack_push(struct o_100647c0_0 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    struct o_100647c0_v15 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_100647c0_v15 *t2;
    uint32_t t3;
    struct o_100647c0_v15 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_22c != 0x40u)
    {
        goto L_100647e8;
    }
    {
        l_10.f_0 = arg1;
        t1 = ((uint32_t)fn_10313cef(-24, (uintptr_t)self, (uintptr_t)(&g_10353ae8), (*out_ebx), (*out_edi), in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ae8)));
    }
    return t1 & 0xffffff00u;
L_100647e8:;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t2 = ((struct o_100647c0_v15 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        goto L_10064840;
    }
    eax = t2;
    edx = t3;
    *out_eax = (uintptr_t)eax;
    *out_edx = (uint32_t)edx;
    t4 = ((struct o_100647c0_v15 *)gcPMsgDbg_ScanMessageCB_shared_step((struct o_1006b7a0_0 *)eax));
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        esi = (uintptr_t)t4;
        goto L_10064842;
    }
    edx = t5;
    esi = (uintptr_t)t4;
    *out_edi = (uintptr_t)self;
    *out_edx = (uint32_t)edx;
    t6 = (XI_AT(-28) script_file_open_push((struct o_1006b7c0_0 *)((struct o_100647c0_v15 *)esi), arg1, 1u, 0x1000u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 != 0)
    {
        goto L_10064842;
    }
    ecx = t7;
    edx = t8;
    *out_ebx = arg1;
    {
        l_10.f_0 = arg1;
        t9 = ((uint32_t)fn_10313cef(-24, ecx, (uintptr_t)(&g_10353ad8), (*out_ebx), (*out_edi), edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ad8)));
    }
    t10 = (uint32_t)(*out_edx);
    *out_edi = (uintptr_t)self;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t11 = ((XI_AT(-16) script_file_close_and_free((struct o_1006b820_0 *)((struct o_100647c0_v15 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    t14 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_100647c0_v15 *)esi), &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t14 & 0xffffff00u;
L_10064840:;
    esi = 0u;
L_10064842:;
    self->a_230[(int32_t)(self->f_22c)] = esi;
    t15 = self->f_22c + 1u;
    self->f_22c = t15;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return (t15 & 0xffffff00u) | 1u;
}

#undef fn_10313cef
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_stack_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) script_file_stack_push((struct o_100647c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
