/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c80c0 */
#define XI_TYPED
#include "YkCommon_Load_101c80c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_FreeBuffer_101c80a0.h"

/* not converted yet: TextInputFiles_AllocEntries */
#ifdef XI_JUDGE32
#include "TextInputFiles_AllocEntries_101c59b0.h"
#ifdef XI_STACK
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TextInputFiles_AllocEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AllocEntries(sp, ...) (TextInputFiles_AllocEntries)(__VA_ARGS__)
#endif
/* not converted yet: DmsgText_GetRowInfo */
#ifdef XI_JUDGE32
#include "DmsgText_GetRowInfo_10257ca0.h"
#define DmsgText_GetRowInfo(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_GetRowInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t DmsgText_GetRowInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkCommon_Load(struct o_101c80c0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10002760_0 a_4;
    a_4.f_0 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-16) YkCommon_FreeBuffer((struct o_101c8070_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_10.f_0 = 0u;
    l_14.f_0 = 0x40u;
    l_18.f_0 = (uintptr_t)(&self->a_10[0]);
    l_1c.f_0 = arg1;
    *out_ebx = (uintptr_t)(&self->a_10[0]);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-32) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, 0u, arg1, (uintptr_t)(&self->a_10[0]), 0x40u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_101c80ec;
    }
    eax = t3;
    *out_ebx = in_ebx;
    return eax;
L_101c80ec:;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((uint32_t)TextInputFiles_AllocEntries(-24, 0x0u, (uintptr_t)(&self->a_5c[0]), 1u, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    l_14.f_0 = arg1;
    *out_edx = t6;
    TextInputFiles_EntriesSetCount((struct o_1003b210_v268 *)(&self->a_5c[0]), arg1);
    t7 = 0u;
    t8 = (*out_edx);
    l_14.f_0 = 0x40u;
    l_18.f_0 = (uintptr_t)(&self->a_10[0]);
    *out_edx = t8;
    {
        l_14.f_0 = 0x40u;
        DmsgText_BindSource((uintptr_t)self, (uintptr_t)(&self->a_10[0]), (*out_eax), out_edx);
    }
    t9 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = t9;
    t10 = DmsgText_GetRowInfo((uintptr_t)self, (uintptr_t)(&a_4), 0u, out_edx);
    t11 = (*out_edx);
    t12 = self->f_54;
    self->f_58 = t10;
    if (t12 == 0)
    {
        eax = t10;
        ecx = t12;
        edx = t11;
        l_10.f_0 = eax;
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = (XI_AT(-20) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, &reg_ecx, out_edx));
        }
        self->f_54 = t13;
    }
    self->f_50 = 0xffffffffu;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_ebp = l_8.f_0;
    return 1u;
}

#undef TextInputFiles_AllocEntries
#undef DmsgText_GetRowInfo
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkCommon_Load((struct o_101c80c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
