/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_startNextEvent_101a0f60.h"
#include "Event_Wait_101b9550.h"
#include "FsFileEvent___as_101a1100.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsFileQueue_startNextEvent(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    *out_eax = eax;
    t1 = Event_Wait(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))), 0xffffffffu, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) <= 0)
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
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 0u)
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
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(1u));
            t4 = xi_ld32(XI_PTR(unsigned char *, t3 * 0x124u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u));
            xi_st32(pnx_sp0 + (-580), (uint32_t)(t4));
            eax = t3 * 0x124u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            ecx = t3 * 0x124u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u;
            edx = t3 * 0x49u;
            edi = pnx_sp0_src - 0x240u - (t3 * 0x124u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u);
            loc_244 = t4;
L_101a0ff7: ;
            t5 = xi_ld8(XI_PTR(unsigned char *, ecx));
            xi_st8(XI_PTR(unsigned char *, ecx + edi), (uint8_t)((uint8_t)t5));
            if ((uint8_t)t5 != 0u)
            {
                ecx = ecx + 1u;
                edx = (edx & 0xffffff00u) | t5;
                goto L_101a0ff7;
            }
            pf = PARITY((uint8_t)t5);
            zf = (uint8_t)t5 == 0u;
            sf = (int8_t)t5 < 0;
            t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x108u));
            xi_st32(pnx_sp0 + (-320), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10cu));
            xi_st32(pnx_sp0 + (-316), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x110u));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x114u));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(t9));
            t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x118u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x11cu));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-584))));
            t12 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t12));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-584));
            *out_edx = t12;
            t13 = FsFileEvent___as((uint32_t)(pnx_sp0_src + (uint32_t)(-292)), (uint32_t)(pnx_sp0_src + (uint32_t)(-584)));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
            loc_244 = xi_ld32(pnx_sp0 + (-580));
            loc_140 = xi_ld32(pnx_sp0 + (-320));
            loc_13c = xi_ld32(pnx_sp0 + (-316));
            loc_138 = xi_ld32(pnx_sp0 + (-312));
            loc_134 = xi_ld32(pnx_sp0 + (-308));
            loc_130 = xi_ld32(pnx_sp0 + (-304));
            loc_12c = xi_ld32(pnx_sp0 + (-300));
            loc_128 = xi_ld32(pnx_sp0 + (-296));
        }
    }
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))), (*out_eax));
    t15 = xi_ld32(pnx_sp0 + (-580));
    t16 = xi_ld32(pnx_sp0 + (-320));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x108u), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-312));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0x10337200u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    edi = arg1 + 8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t18 = xi_ld32(pnx_sp0 + (-316));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x110u), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-304));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x10cu), (uint32_t)(t18));
    t20 = xi_ld32(pnx_sp0 + (-308));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x118u), (uint32_t)(t19));
    t21 = xi_ld32(pnx_sp0 + (-296));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x114u), (uint32_t)(t20));
    t22 = xi_ld32(pnx_sp0 + (-300));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x11cu), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x120u), (uint32_t)(t21));
    return;
}
