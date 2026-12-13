/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_startNextEvent_101a0f60.h"
#include "Event_Wait_101b9550.h"
#include "FsFileEvent___as_101a1100.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsFileQueue_startNextEvent(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[672];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 632;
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
;
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-604), xi_ld32(pnx_sp0 + (-596)));
    t1 = Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if ((int32_t)xi_ld32(self + (12)) <= 0)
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
        if (xi_ld8(self + (24)) != 0u)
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
            t3 = xi_ld32(self + (16));
            xi_st8(self + (24), (uint8_t)(1u));
            t4 = xi_ld32(XI_PTR(unsigned char *, t3 * 0x124u + xi_ld32(self + (4)) + 4u));
            xi_st32(pnx_sp0 + (-580), (uint32_t)(t4));
            eax = t3 * 0x124u + xi_ld32(self + (4));
            ecx = t3 * 0x124u + xi_ld32(self + (4)) + 8u;
            edx = t3 * 0x49u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)) - (t3 * 0x124u + xi_ld32(self + (4)) + 8u);
            loc_244 = t4;
L_101a0ff7: ;
            t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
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
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (264));
            xi_st32(pnx_sp0 + (-320), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (268));
            xi_st32(pnx_sp0 + (-316), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (272));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (276));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(t9));
            t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (280));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (284));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584))));
            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t12));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584));
            *out_edx = t12;
            xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
            t13 = (FsFileEvent___as((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584))), 0u);
            t14 = machine_edx;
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
    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    t15 = xi_ld32(pnx_sp0 + (-580));
    t16 = xi_ld32(pnx_sp0 + (-320));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, arg1) + (264), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-312));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x10337200u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    edi = arg1 + 8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t18 = xi_ld32(pnx_sp0 + (-316));
    xi_st32(XI_PTR(unsigned char *, arg1) + (272), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-304));
    xi_st32(XI_PTR(unsigned char *, arg1) + (268), (uint32_t)(t18));
    t20 = xi_ld32(pnx_sp0 + (-308));
    xi_st32(XI_PTR(unsigned char *, arg1) + (280), (uint32_t)(t19));
    t21 = xi_ld32(pnx_sp0 + (-296));
    xi_st32(XI_PTR(unsigned char *, arg1) + (276), (uint32_t)(t20));
    t22 = xi_ld32(pnx_sp0 + (-300));
    xi_st32(XI_PTR(unsigned char *, arg1) + (284), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t21));
    return;
}
