/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10176ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_Rid_Draw_10176ed0.h"
#include "KO_RectData_Draw_101792f0.h"

void KO_Rid_Draw(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (60)) != 0xedu)
    {
        edx = in_edx;
        ebx = xi_ld32(self + (40));
        ebp = (XI_GLOBAL(uint32_t, 0x10631f24u));
        esi = xi_ld32(self + (32));
    }
    else
    {
        ebx = xi_ld32(self + (40));
        ebp = (XI_GLOBAL(uint32_t, 0x10631f24u));
        esi = xi_ld32(self + (32));
        if ((XI_GLOBAL(uint32_t, 0x10376c78u)) == 0u)
        {
            edx = 0x10376c78u;
            goto L_10176f36;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10376c78u));
        edx = 0x10376c78u;
L_10176f1e: ;
        if (esi == eax) goto L_10176f2e;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
            edx = edx + 4u;
            goto L_10176f1e;
        }
        edx = edx + 4u;
    }
L_10176f36: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t1 = xi_ld32(self + (36)) >> 3u & 0x7ffff0u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-32)));
    t2 = (uint32_t)(uintptr_t)((KO_RectData_Draw(ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), esi, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, ebp, edx), 0u));
    t3 = machine_edx;
    xi_st32(self + (48), (uint32_t)(t2));
    *out_edx = t3;
    return;
L_10176f2e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xbf4ccccdu));
    goto L_10176f36;
}
