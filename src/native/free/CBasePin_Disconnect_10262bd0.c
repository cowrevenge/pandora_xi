/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_Disconnect_10262bd0.h"
#include "CBasePin_DisconnectInternal_10262c60.h"

uint32_t CBasePin_Disconnect(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327b78u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))((uint32_t)(uintptr_t)(self), t2);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (28))) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (28))) + (20));
        edx = t4;
        esi = t2;
        edi = t3;
        goto L_10262c2a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (28));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (28))) + (20));
    edx = t4;
    esi = t2;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(ecx, esi);
    t5 = machine_edx;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    *out_edx = t5;
    return 0x80040224u;
L_10262c2a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi - 0xcu));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = CBasePin_DisconnectInternal(edi - 0xcu, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edx = t9;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t8, esi);
    t10 = machine_edx;
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t11));
    *out_edx = t10;
    return t7;
    return eax;
}
