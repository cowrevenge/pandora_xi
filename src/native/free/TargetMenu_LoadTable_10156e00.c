/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156e00 */
#define XI_TYPED
#include "TargetMenu_LoadTable_10156e00.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetStride_10257c90.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"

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
uint32_t TargetMenu_LoadTable(struct o_10156e00_0 *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((uint32_t)TextInputFiles_AllocEntries(-20, 0x0u, (uintptr_t)(&self->a_860[0]), 1u, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    t4 = Scene_GetTableValue(0x3eu, t3, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    TextInputFiles_EntriesSetCount((struct o_1003b210_v268 *)(&self->a_860[0]), t4);
    t6 = 0u;
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = reg_eax;
        t8 = ((XI_AT(-28) TextInputFiles_SubmitFileOrExit((struct o_1003b210_v286 *)(&self->a_860[0]), (uintptr_t)(&self->a_820[0]), 0u, 0x40u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        l_10.f_0 = 0x40u;
        t10 = DmsgText_BindSource((uintptr_t)(&self->f_810), (uintptr_t)(&self->a_820[0]), reg_eax, out_edx);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = reg_eax;
        t12 = (DmsgText_GetStride((struct o_10257c90_0 *)(&self->f_810), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    self->f_86c = t12;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        *out_edx = t14;
        t15 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
    }
    self->f_870 = t15;
    self->f_874 = 0xffffffffu;
    return t15;
}

#undef TextInputFiles_AllocEntries
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadTable(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) TargetMenu_LoadTable((struct o_10156e00_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
