/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100531d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_create_elem_task_100531d0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Generator_StopGenerators_10053a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_AttachCalc_10053e60.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmGenerater_create_elem_task(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100531e0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100531e0;
    case 0x100531ebu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100531eb;
    case 0x100531f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100531f6;
    case 0x1005321bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1005321b;
    case 0x10053220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10053220;
    case 0x10053225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10053225;
    case 0x1005322au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1005322a;
    case 0x10053247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053247;
    case 0x10053259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053259;
    case 0x10053262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053262;
    case 0x1005326cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1005326c;
    case 0x1005326fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1005326f;
    case 0x10053289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053289;
    case 0x100532a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100532a9;
    case 0x100532b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100532b6;
    case 0x100532d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532d7;
    case 0x100532e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532e9;
    case 0x100532ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532eb;
    case 0x10053327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10053327;
    case 0x1005332cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1005332c;
    case 0x10053331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10053331;
    case 0x10053336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10053336;
    case 0x10053343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10053343;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 1u)
    {
        eax = in_eax;
        goto L_100531eb;
    }
    E_100531e0: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) >> 8u & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
        edx = in_edx;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10053259;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
L_100531eb: ;
    E_100531eb: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmGenerater_IsNever(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
    E_100531f6: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        *out_edx = edx;
        t4 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u == 0x14u)
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u;
            edx = t5;
        }
        else
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u;
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu;
            edx = t5;
    E_1005321b: ;
            if ((int32_t)eax < 1) goto L_10053225;
    E_10053220: ;
            if ((int32_t)eax < 14) goto L_1005322a;
L_10053225: ;
    E_10053225: ;
            if ((int32_t)eax <= 15) goto L_10053247;
L_1005322a: ;
    E_1005322a: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(0u)); t6 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx); }
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
            *out_edx = t7;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(t6)); t8 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx); }
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
            *out_ebx = 0u;
            t10 = Generator_StopGenerators(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, t8, xi_ld32(pnx_sp0 + (-24)), 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), t9, (*out_esi), in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
L_10053247: ;
    E_10053247: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u), (uint32_t)(0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10053259: ;
    E_10053259: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 1u)) goto L_10053289;
    E_10053262: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    E_1005326c: ;
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    }
    E_1005326f: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 0xfeu));
    t12 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) >> 8u | 8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint32_t)(t12));
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    { *out_eax = t12; return; }
L_10053289: ;
    E_10053289: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 0xfeu));
    t13 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) >> 8u | 8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint32_t)(t13));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    E_100532a9: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t15 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(0u));
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    E_100532b6: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3du));
    *out_eax = eax;
    *out_edx = edx;
    t18 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x3du, 4u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    t20 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t18), t19, out_edx);
    t21 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t18 == 0u)
    {
        edx = t21;
    E_100532e9: ;
        edi = 0u;
    }
    else
    {
        eax = t20;
        edx = t21;
        edi = t18;
    E_100532d7: ;
        CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t22 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1032b654u));
        xi_st8(XI_PTR(unsigned char *, edi + 0x3cu), (uint8_t)(0u));
        edx = t22;
    }
    E_100532eb: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, edi + 0x34u), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x38u), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x18u), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, edi + 0x1cu), (uint32_t)(0x4d670000u));
    t26 = YmGenerater_AttachCalc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u == 0x14u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u;
        edx = t27;
        goto L_10053343;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u;
    edx = t27;
    E_10053327: ;
    if ((int32_t)eax < 1) goto L_10053331;
    E_1005332c: ;
    if ((int32_t)eax < 14) goto L_10053336;
L_10053331: ;
    E_10053331: ;
    if ((int32_t)eax <= 15) goto L_10053343;
L_10053336: ;
    E_10053336: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t28 = (glow_tasks_walk(edi, 9u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t29;
    { *out_eax = t28; return; }
L_10053343: ;
    E_10053343: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    { *out_edx = edx; { *out_eax = YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(edi, eax, (pnx_sp0_src - 0x0u), out_edx); return; } }
    return;
}
