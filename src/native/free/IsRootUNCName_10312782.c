/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312782.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsRootUNCName_10312782.h"
#include "fn_10317480_10317480.h"

uint32_t IsRootUNCName(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10317480(arg1, in_eax, machine_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 < 5u)
    {
        edx = t2;
        goto L_103127ee;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0x5cu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1031279d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if ((uint8_t)eax != 0x2fu) goto L_103127ee;
L_1031279d: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) == 0x5cu) goto L_103127a8;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    if ((uint8_t)eax != 0x2fu) goto L_103127ee;
L_103127a8: ;
    eax = arg1 + 3u;
    ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
    edx = edx & 0xffffff00u;
L_103127b0: ;
    if ((uint8_t)ecx == (uint8_t)edx) goto L_103127c4;
    if ((uint8_t)ecx == 0x5cu) goto L_103127c4;
    if ((uint8_t)ecx == 0x2fu) goto L_103127c4;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    eax = eax + 1u;
    goto L_103127b0;
L_103127c4: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == (uint8_t)edx) goto L_103127ee;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == (uint8_t)edx) goto L_103127ee;
    eax = eax + 1u;
L_103127cd: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == (uint8_t)edx) goto L_103127e0;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0x5cu) goto L_103127e0;
    if ((uint8_t)ecx == 0x2fu) goto L_103127e0;
    eax = eax + 1u;
    goto L_103127cd;
L_103127e0: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == (uint8_t)edx) goto L_103127e9;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != (uint8_t)edx) goto L_103127ee;
L_103127e9: ;
    *out_edx = edx;
    return 1u;
L_103127ee: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
