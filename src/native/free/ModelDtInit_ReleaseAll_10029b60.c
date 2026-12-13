/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelDtInit_ReleaseAll_10029b60.h"
#include "ModelDtInit_ReleaseAll_noop_helper_10025be0.h"

void ModelDtInit_ReleaseAll(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x10457148u;
L_10029b66: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))))(t1, eax);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x10457158u)
    {
        esi = esi + 4u;
        goto L_10029b66;
    }
    XI_GLOBAL(uint32_t, 0x10457548u) = (uint32_t)(0u);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x10025220u)();
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (ModelDtInit_ReleaseAll_noop_helper(), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    t11 = ((uint32_t (*)(void))(uintptr_t)0x100389c0u)();
    t12 = in_ecx;
    t13 = machine_edx;
    t14 = ((uint32_t (*)(void))(uintptr_t)0x100336d0u)();
    t15 = in_ecx;
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1001d110u)(t14, t15, t16); return;
    return;
}
