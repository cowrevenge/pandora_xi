/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_FreeSlot_1017b110.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"
#include "Lobby_release_resources_100446a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmMldRes_Close_10186dd0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "ZoneMap_FreeSlot_inner_step_1017a690.h"

uint32_t ZoneMap_FreeSlot(struct o_1017b110_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10028700_r *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10028700_r *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10177d00_t3 *t8;
    uintptr_t t9;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240))) != 0)
    {
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240))) == 0)
        {
            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240));
            edx = in_edx;
        }
        else
        {
            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240));
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = ((struct o_10028700_r *)YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax));
            t2 = (*out_edx);
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240)) = 0u;
            eax = (uintptr_t)t1;
            edx = t2;
        }
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240))) != 0)
        {
            ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240));
            *out_eax = eax;
            *out_edx = ((struct o_1017b110_v20 *)ecx)->a_0[0].f_0_4;
            t3 = ((struct o_1017b110_v20 *)ecx)->a_0[0].f_0_4;
            t4 = (struct o_10028700_r *)XI_CALL_AT(-12, (uintptr_t)(*(uintptr_t *)((unsigned char *)t3 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)3u);
            t5 = (*out_edx);
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240)) = 0u;
            eax = (uintptr_t)t4;
            edx = t5;
        }
        *out_eax = (uintptr_t)((struct o_10028700_r *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10028700_r *)(*out_eax));
            t6 = ((XI_AT(-20) CYyObject_fn_10170cd0(0u, (struct o_10170cd0_1 *)(&self->a_a4[(int32_t)((uint32_t)arg1)]), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10003710_t3 *)reg_ebp, reg_ebx, (struct o_10170cd0_10 *)reg_edi, (struct o_10170cd0_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        t8 = (struct o_10177d00_t3 *)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240)));
        *out_edx = t7;
        (XI_AT(-20) YmMldRes_Close(((void *)(*out_ecx)), (struct o_10186dd0_1 *)t8, (uintptr_t)((struct o_10028700_r *)(*out_eax)), reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        t9 = (*out_edx);
        t10 = (uintptr_t)(*(struct o_10028e50_v10 **)((unsigned char *)t8 + XI_BY(0x64, 0xc8)));
        *out_ecx = (uintptr_t)self;
        *out_edx = t9;
        ZoneMap_FreeSlot_inner_step(t10, in_df);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((*(uintptr_t *)((unsigned char *)t8 + XI_BY(0x54, 0xa8))) == 0)
        {
            eax = *(uintptr_t *)((unsigned char *)t8 + XI_BY(0x54, 0xa8));
            edx = t12;
            edi = (uintptr_t)t8;
        }
        else
        {
            eax = *(uintptr_t *)((unsigned char *)t8 + XI_BY(0x54, 0xa8));
            ecx = t11;
            edx = t12;
            edi = (uintptr_t)t8;
            *out_eax = eax;
            *out_edx = edx;
            t13 = ((XI_AT(-20) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_edi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t14 = (*out_edx);
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*(uintptr_t *)((unsigned char *)((struct o_10177d00_t3 *)edi) + XI_BY(0x54, 0xa8))), reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_edx);
            t16 = ((struct o_1017b110_v20 *)(*(uintptr_t *)((unsigned char *)((struct o_10177d00_t3 *)edi) + XI_BY(0x54, 0xa8))))->a_0[0].f_14_4;
            *out_cf = in_cf;
            *out_pf = in_pf;
            *out_af = in_af;
            *out_zf = in_zf;
            *out_sf = in_sf;
            *out_of = in_of;
            *out_eax = t16;
            *out_edx = t15;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (XI_AT(-20) YmResourceFile_fn_10073b20(0u, t16, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t18 = (*out_edx);
            *(uintptr_t *)((unsigned char *)((struct o_10177d00_t3 *)edi) + XI_BY(0x54, 0xa8)) = 0u;
            eax = t17;
            edx = t18;
        }
        if (self->a_39480[6] != 0)
        {
            if (((struct o_1017b110_v141 *)edi)->f_58 != 0)
            {
                ecx = ((struct o_1017b110_v141 *)edi)->f_58;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t19 = ((struct o_1017b110_v20 *)((struct o_1017b110_v141 *)edi)->f_58)->a_0[0].f_14_4;
                *out_cf = in_cf;
                *out_pf = in_pf;
                *out_af = in_af;
                *out_zf = in_zf;
                *out_sf = in_sf;
                *out_of = in_of;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-20) YmResourceFile_fn_10073b20(0u, t19, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                ((struct o_1017b110_v141 *)edi)->f_58 = 0u;
            }
        }
        eax = 0u;
        ecx = 0x1eu;
        while ((uint32_t)ecx)
        {
            ((struct o_10177d00_v49 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FreeSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a14) ZoneMap_FreeSlot((struct o_1017b110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
