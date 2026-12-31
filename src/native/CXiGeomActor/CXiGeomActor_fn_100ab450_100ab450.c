/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab450 */
#define XI_TYPED
#include "CXiGeomActor_fn_100ab450_100ab450.h"
#include "XiActor_Hide_100859d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

/* not converted yet: OnMove_13XiDancerActorFv_native */
#ifdef XI_JUDGE32
#include "OnMove_13XiDancerActorFv_native_100abbd0.h"
#ifdef XI_STACK
#define OnMove_13XiDancerActorFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) (OnMove_13XiDancerActorFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define OnMove_13XiDancerActorFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) (OnMove_13XiDancerActorFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void OnMove_13XiDancerActorFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define OnMove_13XiDancerActorFv_native(sp, ...) (OnMove_13XiDancerActorFv_native)(__VA_ARGS__)
#endif
uint32_t CXiGeomActor_fn_100ab450(uint32_t pnx_entry, struct o_100ab450_1 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100ab450_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100ab450_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab45d;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab465;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab469;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab474;
        case 5:
            eax = (*out_eax);
            self = ((struct o_100ab450_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab47a;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab481;
        case 7:
            eax = (*out_eax);
            self = ((struct o_100ab450_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab490;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab4a0;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100ab4a7;
        default:
            break;
    }
E_100ab450:;
    if (self->f_cb8 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_cb8;
        edx = in_edx;
        goto L_100ab4a7;
    }
E_100ab45d:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100ab450_v30 *)t1)->f_1e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100ab465:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100ab4a7;
    }
E_100ab469:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (YkMyroom_YkMyroom_IsRent(out_eax), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100ab474:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100ab490;
    }
E_100ab47a:;
    t6 = ((XI_AT(-12) XiActor_Hide((struct o_100859d0_0 *)self, 1u, eax, edx, out_eax, out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100ab481:;
    self->f_cb8 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0, 0x0u, (uintptr_t)self, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, out_esi);
    return (uint32_t)(*out_eax);
L_100ab490:;
E_100ab490:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-4, (uintptr_t)((struct o_100ab450_v30 *)t8)->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)0x74696e69u, (uintptr_t)self, (uintptr_t)0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100ab4a0:;
    self->f_cb8 = (uint8_t)1u;
L_100ab4a7:;
E_100ab4a7:;
    *out_esi = in_esi;
    *out_edx = edx;
    OnMove_13XiDancerActorFv_native(0, 0x0u, (uintptr_t)self, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, out_esi);
    return (uint32_t)(*out_eax);
}

#undef OnMove_13XiDancerActorFv_native
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiGeomActor_fn_100ab450(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) CXiGeomActor_fn_100ab450(((a0) == 0x100ab45du ? 1u : (a0) == 0x100ab465u ? 2u : (a0) == 0x100ab469u ? 3u : (a0) == 0x100ab474u ? 4u : (a0) == 0x100ab47au ? 5u : (a0) == 0x100ab481u ? 6u : (a0) == 0x100ab490u ? 7u : (a0) == 0x100ab4a0u ? 8u : (a0) == 0x100ab4a7u ? 9u : 0u), (struct o_100ab450_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_100ab450_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
