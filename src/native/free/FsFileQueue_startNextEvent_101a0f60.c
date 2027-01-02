/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0f60 */
#define XI_TYPED
#include "FsFileQueue_startNextEvent_101a0f60.h"
#include "Event_Wait_101b9550.h"
#include "FsFileEvent___as_101a1100.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsFileQueue_startNextEvent(struct o_101a0f60_0 *self, struct o_101a0f60_1 *arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-584)))
#define l_124 (*(struct x_FsFepPalette *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10005a40_v6732 l_258;
    struct o_100013c0_t3 l_254;
    struct o_100013c0_t3 l_250;
    struct o_100013c0_t3 l_24c;
    struct o_101beca0_0 l_248;
    struct x_FsFepPalette l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_244;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_24c.f_0 = in_ebx;
    l_250.f_0 = in_esi;
    l_254.f_0 = in_edi;
    l_248.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_248.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_248.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_258.f_0 = 0xffffffffu;
    *(&l_248.a_0[0].f_108) = 0u;
    *(&l_248.a_0[0].f_10c) = 0u;
    *(&l_248.a_0[0].f_110) = 0u;
    *(&l_248.a_0[0].f_114) = 0u;
    *(&l_248.a_0[0].f_118) = 0u;
    *(&l_248.a_0[0].f_11c) = 0u;
    *(&l_248.a_0[0].f_120) = 0u;
    *out_eax = (uint32_t)eax;
    t1 = Event_Wait((struct o_1001af60_v5 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (((int32_t)self->f_c) <= 0)
    {
        eax = t1;
        edx = t2;
        loc_244 = 0u;
        loc_140 = 0u;
        loc_13c = 0u;
        loc_138 = 0u;
        loc_134 = 0u;
        loc_130 = 0u;
        loc_12c = 0u;
        loc_128 = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (self->f_18 != 0u)
        {
            loc_244 = 0u;
            loc_140 = 0u;
            loc_13c = 0u;
            loc_138 = 0u;
            loc_134 = 0u;
            loc_130 = 0u;
            loc_12c = 0u;
            loc_128 = 0u;
        }
        else
        {
            t3 = self->f_10;
            self->f_18 = (uint8_t)1u;
            t4 = *(uint32_t *)((unsigned char *)(self->f_4) + 4 + ((int32_t)t3) * 292);
            ((struct o_100013c0_t3 *)&l_248.a_0[0].f_4)->f_0 = t4;
            eax = (uintptr_t)(((unsigned char *)(self->f_4) + ((int32_t)t3) * 292));
            ecx = (uintptr_t)(((unsigned char *)(self->f_4) + 8 + ((int32_t)t3) * 292));
            edx = t3 * 0x49u;
            edi = (uint32_t)((uintptr_t)(((struct o_10001520_v178 *)&l_248.a_0[0].p_8)) - (uintptr_t)(((unsigned char *)(self->f_4) + 8 + ((int32_t)t3) * 292)));
            loc_244 = t4;
        L_101a0ff7:;
            t5 = *((uint8_t *)ecx);
            ((uint8_t *)ecx)[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t5);
            if (((uint8_t)t5) != 0u)
            {
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = (((uint32_t)edx) & 0xffffff00u) | t5;
                goto L_101a0ff7;
            }
            pf = PARITY((uint8_t)t5);
            zf = ((uint8_t)t5) == 0u;
            sf = ((int8_t)t5) < 0;
            t6 = ((struct o_101a0f60_v30 *)eax)->f_108;
            *(&l_248.a_0[0].f_108) = t6;
            t7 = ((struct o_101a0f60_v30 *)eax)->f_10c;
            *(&l_248.a_0[0].f_10c) = t7;
            t8 = ((struct o_101a0f60_v30 *)eax)->f_110;
            *(&l_248.a_0[0].f_110) = t8;
            t9 = ((struct o_101a0f60_v30 *)eax)->f_114;
            *(&l_248.a_0[0].f_114) = t9;
            t10 = ((struct o_101a0f60_v30 *)eax)->f_118;
            *(&l_248.a_0[0].f_118) = t10;
            t11 = ((struct o_101a0f60_v30 *)eax)->f_11c;
            *(&l_248.a_0[0].f_11c) = t11;
            l_258.f_0 = (uintptr_t)(&l_248);
            t12 = ((struct o_101a0f60_v30 *)eax)->f_120;
            *(&l_248.a_0[0].f_120) = t12;
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = (uintptr_t)(&l_248);
            *out_edx = t12;
            t13 = FsFileEvent___as((struct o_101a0f60_1 *)(&l_124), (struct o_1019f960_5 *)(&l_248));
            t14 = (uint32_t)(*out_edx);
            eax = t13;
            edx = t14;
            loc_244 = ((struct o_100013c0_t3 *)&l_248.a_0[0].f_4)->f_0;
            loc_140 = (uint32_t)(*(&l_248.a_0[0].f_108));
            loc_13c = (uint32_t)(*(&l_248.a_0[0].f_10c));
            loc_138 = (uint32_t)(*(&l_248.a_0[0].f_110));
            loc_134 = (uint32_t)(*(&l_248.a_0[0].f_114));
            loc_130 = (uint32_t)(*(&l_248.a_0[0].f_118));
            loc_12c = (uint32_t)(*(&l_248.a_0[0].f_11c));
            loc_128 = (uint32_t)(*(&l_248.a_0[0].f_120));
        }
    }
    TextInputFiles_ReleaseSemaphoreAt4((struct o_1001af60_v5 *)self->f_1c, (*out_eax));
    t15 = ((struct o_100013c0_t3 *)&l_248.a_0[0].f_4)->f_0;
    t16 = *(&l_248.a_0[0].f_108);
    arg1->a_0[0].f_4 = t15;
    arg1->a_0[0].f_108 = t16;
    t17 = *(&l_248.a_0[0].f_110);
    arg1->a_0[0].f_0 = (uintptr_t)c_10337200;
    esi = (uintptr_t)(((struct o_10001520_v178 *)&l_248.a_0[0].p_8));
    edi = (uintptr_t)(&arg1->a_0[0].p_8);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t18 = *(&l_248.a_0[0].f_10c);
    arg1->a_0[0].f_110 = t17;
    t19 = *(&l_248.a_0[0].f_118);
    arg1->a_0[0].f_10c = t18;
    t20 = *(&l_248.a_0[0].f_114);
    arg1->a_0[0].f_118 = t19;
    t21 = *(&l_248.a_0[0].f_120);
    arg1->a_0[0].f_114 = t20;
    t22 = *(&l_248.a_0[0].f_11c);
    arg1->a_0[0].f_11c = t22;
    arg1->a_0[0].f_120 = t21;
    return;
}

#undef l_124
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_startNextEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) FsFileQueue_startNextEvent((struct o_101a0f60_0 *)(uintptr_t)(a0), (struct o_101a0f60_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
