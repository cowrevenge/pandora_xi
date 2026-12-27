/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156fd0 */
#define XI_TYPED
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TargetMenu_do_GetEntryPtr_method */
#ifdef XI_JUDGE32
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#ifdef XI_STACK
#define TargetMenu_do_GetEntryPtr_method(sp, a0, a1, a2, a4, a5) (TargetMenu_do_GetEntryPtr_method)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TargetMenu_do_GetEntryPtr_method(sp, a0, a1, a2, a4, a5) (TargetMenu_do_GetEntryPtr_method)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TargetMenu_do_GetEntryPtr_method(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_do_GetEntryPtr_method(sp, ...) (TargetMenu_do_GetEntryPtr_method)(__VA_ARGS__)
#endif
/* not converted yet: DmsgText_GetRowInfo */
#ifdef XI_JUDGE32
#include "DmsgText_GetRowInfo_10257ca0.h"
#define DmsgText_GetRowInfo(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_GetRowInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t DmsgText_GetRowInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiAtelMess_do_InvertBytes */
#ifdef XI_JUDGE32
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#ifdef XI_STACK
#define XiAtelMess_do_InvertBytes(sp, a0, a1, a2, a3, a5, a6) (XiAtelMess_do_InvertBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiAtelMess_do_InvertBytes(sp, a0, a1, a2, a3, a5, a6) (XiAtelMess_do_InvertBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiAtelMess_do_InvertBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelMess_do_InvertBytes(sp, ...) (XiAtelMess_do_InvertBytes)(__VA_ARGS__)
#endif
uint32_t CTkPersonaProf_do_GetRowInfo(struct o_10156fd0_0 *self, struct o_10156fd0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t t1;
    uintptr_t t10;
    struct o_10156fd0_v11 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8 = in_ebx;
    l_c = in_esi;
    l_10 = in_edi;
    t1 = self->f_86c;
    l_14 = t1;
    *out_eax = t1;
    t2 = ((struct o_10156fd0_v11 *)(XI_AT(16) Allocator_Generic(XI_ROOM(t1), out_eax, out_ecx, out_edx)));
    l_14 = arg2;
    l_18 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    *out_eax = DmsgText_GetRowInfo((uintptr_t)(&self->f_810), (uintptr_t)(&l_4), arg2, out_edx);
    t3 = (*out_edx);
    t4 = self->f_86c;
    l_14 = t4;
    l_18 = (uintptr_t)self;
    l_1c = (uintptr_t)t2;
    *out_eax = t4;
    t5 = (uint32_t)((uint32_t)((XI_AT(-24) TextInputFiles_SubmitFileOrExit((struct o_1003c740_0 *)(&self->f_860), (uintptr_t)t2, (uintptr_t)self, t4, out_eax, out_ecx, out_edx)), 0u));
    t6 = self->f_86c;
    l_14 = t6;
    l_18 = (uintptr_t)t2;
    *out_edx = t6;
    *out_eax = (uint32_t)((uint32_t)(XiAtelMess_do_InvertBytes(-20, (uintptr_t)(&self->f_810), (uintptr_t)t2, t6, (*out_eax), out_ecx, out_edx), 0u));
    t7 = (*out_edx);
    l_14 = arg3;
    l_18 = (uintptr_t)t2;
    l_1c = (uintptr_t)arg1;
    *out_ebx = (uintptr_t)(&self->f_810);
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = t7;
    t8 = (TargetMenu_do_GetEntryPtr_method(-24, (uintptr_t)arg1, (uintptr_t)t2, arg3, out_eax, out_edx), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_14 = (uintptr_t)t2;
    *out_eax = (XI_AT(-16) operator_delete((uintptr_t)t2, out_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return 0u;
}

#undef TargetMenu_do_GetEntryPtr_method
#undef DmsgText_GetRowInfo
#undef XiAtelMess_do_InvertBytes
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_do_GetRowInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)(uintptr_t)(a0), (struct o_10156fd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
