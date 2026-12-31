/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312782 */
#define XI_TYPED
#include "IsRootUNCName_10312782.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t IsRootUNCName(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((uint32_t)fn_10317480(arg1, in_eax, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 < 5u)
    {
        edx = t2;
        goto L_103127ee;
    }
    eax = t1;
    edx = t2;
    if (((struct o_10312782_0 *)arg1)->f_0 == 0x5cu)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10312782_0 *)arg1)->f_0;
        goto L_1031279d;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10312782_0 *)arg1)->f_0;
    if (((uint8_t)((uint32_t)eax)) != 0x2fu)
    {
        goto L_103127ee;
    }
L_1031279d:;
    if (((struct o_10312782_0 *)arg1)->f_1 == 0x5cu)
    {
        goto L_103127a8;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10312782_0 *)arg1)->f_1;
    if (((uint8_t)((uint32_t)eax)) != 0x2fu)
    {
        goto L_103127ee;
    }
L_103127a8:;
    eax = arg1 + 3u;
    ecx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_10312782_0 *)arg1)->f_3;
    edx = (uint32_t)edx & 0xffffff00u;
L_103127b0:;
    if (((uint8_t)ecx) == ((uint8_t)edx))
    {
        goto L_103127c4;
    }
    if (((uint8_t)ecx) == 0x5cu)
    {
        goto L_103127c4;
    }
    if (((uint8_t)ecx) == 0x2fu)
    {
        goto L_103127c4;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v366 *)eax)[1].f_0;
    eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
    goto L_103127b0;
L_103127c4:;
    if (((struct o_10004f10_v366 *)eax)->f_0 == ((uint8_t)edx))
    {
        goto L_103127ee;
    }
    if (((struct o_10004f10_v366 *)eax)[1].f_0 == ((uint8_t)edx))
    {
        goto L_103127ee;
    }
    eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
L_103127cd:;
    if (((struct o_10004f10_v366 *)eax)->f_0 == ((uint8_t)edx))
    {
        goto L_103127e0;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v366 *)eax)->f_0;
    if (((uint8_t)ecx) == 0x5cu)
    {
        goto L_103127e0;
    }
    if (((uint8_t)ecx) == 0x2fu)
    {
        goto L_103127e0;
    }
    eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
    goto L_103127cd;
L_103127e0:;
    if (((struct o_10004f10_v366 *)eax)->f_0 == ((uint8_t)edx))
    {
        goto L_103127e9;
    }
    if (((struct o_10004f10_v366 *)eax)[1].f_0 != ((uint8_t)edx))
    {
        goto L_103127ee;
    }
L_103127e9:;
    *out_edx = edx;
    return 1u;
L_103127ee:;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef fn_10317480

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsRootUNCName(a0, a1, a2, a3, a4, a5) IsRootUNCName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
