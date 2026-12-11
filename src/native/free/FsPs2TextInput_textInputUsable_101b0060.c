/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b0060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_textInputUsable_101b0060.h"
#include "CTkInputCtrl_fn_10087010_10087010.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "TargetMenu_GetByteAE_10160c80.h"

uint32_t FsPs2TextInput_textInputUsable(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, 0x10621838u, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_101b008f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        edx = t5;
        goto L_101b008f;
    }
    ecx = t4;
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u) goto L_101b008f;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = CTkInputCtrl_fn_10087010();
    t7 = machine_edx;
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101b00a3;
    }
    edx = t7;
L_101b008f: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x40u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        goto L_101b00a3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (eax == 0u) goto L_101b00a3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101b00a3: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
