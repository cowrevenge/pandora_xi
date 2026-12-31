/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cae60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_update_fade_alpha_100cae60.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiSkeletonActor_XiSkeletonActor_forward_100cf1c0.h"
#include "XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state_100cf180.h"
#include "XiSkeletonActor_XiSkeletonActor_store_members_a_100cf1d0.h"

void XiSkeletonActor_XiSkeletonActor_update_fade_alpha(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d10;
    double d11;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100cae6cu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_100cae6c;
    case 0x100cae72u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_100cae72;
    case 0x100cae7fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100cae7f;
    case 0x100cae8eu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100cae8e;
    case 0x100cae92u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100cae92;
    case 0x100cae99u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100cae99;
    case 0x100caea0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caea0;
    case 0x100caea7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caea7;
    case 0x100caeaeu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caeae;
    case 0x100caeb3u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caeb3;
    case 0x100caecbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caecb;
    case 0x100caee0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caee0;
    case 0x100caf06u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caf06;
    case 0x100caf0fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caf0f;
    case 0x100caf12u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caf12;
    case 0x100caf1eu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caf1e;
    case 0x100caf26u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100caf26;
    default: break;
    }
E_100cae60:
    if ((self->field_0x70) == 0u)
    {
        edx = 0xffu;
    }
    else
    {
        eax = (self->field_0x70);
E_100cae6c:
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
    }
E_100cae72:
    if (edx - 6u > 0x38u)
    {
        eax = edx - 6u;
        esi = arg_0x4;
        goto L_100caecb;
    }
    eax = edx - 6u;
    esi = arg_0x4;
E_100cae7f:
    switch (eax)
    {
    case 0: case 44: case 50: goto L_100cae8e;
    case 33: case 52: goto L_100cae92;
    case 34: case 53: goto L_100cae99;
    case 35: case 54: goto L_100caea0;
    case 36: case 55: goto L_100caea7;
    case 37: case 56: goto L_100caeae;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46: case 47: case 48: case 49: case 51: goto L_100caecb;
    default: XI_TRAP(0x0cae87u, "switch");
    }
    return;
L_100cae8e: ;
E_100cae8e:
    eax = 0u;
L_100caeb3: ;
E_100caeb3:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10330efcu + eax * 8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10330ef8u + eax * 8u));
    *out_eax = t3;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (XiSkeletonActor_XiSkeletonActor_store_members_a(XI_CAST(uint32_t *, esi), esi, t3, t2), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_100caecb: ;
E_100caecb:
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (2080));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_100caf26;
    eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100caee0:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (2080));
    arg_0x4 = (uint32_t)(t7);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = xi_fr(pnx_fcw, (double)arg_0x4 - d10);
    xi_stf32(XI_PTR(unsigned char *, esi) + (2080), (float)((float)d11));
    if (!(d11 <= (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_100caf26;
    edx = t9;
E_100caf06:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (2076)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (2076)) - 1u;
        goto L_100caf1e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (2076)) - 1u;
E_100caf0f:
    if (eax != 1u) goto L_100caf26;
    eax = eax - 1u;
E_100caf12:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (XiSkeletonActor_XiSkeletonActor_forward(XI_CAST(struct XiSkeletonActor *, esi), esi, edx, (pnx_esp - 0x8u), esi), 0u);
    *out_esi = in_esi;
    return;
L_100cae92: ;
E_100cae92:
    eax = 1u;
    goto L_100caeb3;
L_100cae99: ;
E_100cae99:
    eax = 2u;
    goto L_100caeb3;
L_100caea0: ;
E_100caea0:
    eax = 3u;
    goto L_100caeb3;
L_100caea7: ;
E_100caea7:
    eax = 4u;
    goto L_100caeb3;
L_100caeae: ;
E_100caeae:
    eax = 5u;
    goto L_100caeb3;
L_100caf1e: ;
E_100caf1e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state(XI_CAST(struct XiSkeletonActor *, esi), eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
L_100caf26: ;
E_100caf26:
    *out_esi = in_esi;
    return;
}
